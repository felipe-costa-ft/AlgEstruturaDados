.eqv N 10

.data

Vector: .word 0, 0, 0, 0, 0, 0, 0, 0, 0, 0


.text


MAIN:

	la a0, Vector
	li a1, N

	call LE_VETOR
	
	la a0, Vector
	call SELECTION_SORT
	call IMPRIME_VETOR


	li a7, 10
	ecall



# a0 = endereço vetor
# a1 = tamanho vetor
LE_VETOR:

	addi sp, sp, -4
	sw s0, 0(sp)

	mv s0, a0

	mv t0, zero # t0 = i = 0
LE_LOOP:

	beq t0, a1, FIM_LE_LOOP
	
	li a7, 5
	ecall
	
	slli t1, t0, 2
	add t1, t1, s0 # t1 = &V[i]
	sw a0, 0(t1)
	
	addi t0, t0, 1
	j LE_LOOP

FIM_LE_LOOP:

	lw s0, 0(sp)
	addi sp, sp, 4
	ret


# a0 = endereço vetor V
# a1 = tamanho vetor N
SELECTION_SORT:

	addi sp, sp, -12
	sw s0, 0(sp)
	sw s1, 4(sp)
	sw s2, 8(sp)

    mv s0, zero # i = 0

LOOP1:
    bge s0, a1, LOOP1_END

    addi s1, s0, 1 # t1 = j = i + 1

    slli t0, s0, 2
    add t0, t0, a0 # t0 = &V[i]
    lw t1, 0(t0) # t1 = V[i]

    mv s2, t0 # s2 = &menor

LOOP2:
    bge s1, a1, LOOP2_END # j < N

	slli t2, s1, 2
	add t2, t2, a0 # t2 = &V[j]
	lw t3, 0(t2) # t3 = V[j]

	lw t4, 0(s2)

	bge t3, t4, LOOP2_CONTINUE

	mv s2, t2 # s2 = &V[j]


LOOP2_CONTINUE:

    addi s1, s1, 1 # j++
    j LOOP2

LOOP2_END:

	lw t2, 0(s2)
	sw t2, 0(t0)
	sw t1, 0(s2)

    addi s0, s0, 1 # i++
    j LOOP1
LOOP1_END:

	lw s0, 0(sp)
	lw s1, 4(sp)
	lw s2, 8(sp)
	addi sp, sp, 12
	ret

# a0 = emdereço vetor
# a1 = tamanho vetor
IMPRIME_VETOR:

	mv t0, zero
	mv t1, a0

IMPRIME_LOOP:
	beqz a1, IMPRIME_FIM
	
	
	li a7, 1
	lw a0, 0(t1)
	ecall
	
	addi t1, t1, 4
	addi t0, t0, 1
		
	beq t0, a1, IMPRIME_FIM
	
	li a7, 11
	li a0, ' '
	ecall
	
	j IMPRIME_LOOP
	
IMPRIME_FIM:
	ret
