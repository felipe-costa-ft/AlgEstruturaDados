.eqv N 10

.data

Vector: .word 0, 0, 0, 0, 0, 0, 0, 0, 0, 0


.text


MAIN:

	la a0, Vector
	li a1, N

	call LE_VETOR
	
	la a0, Vector
	call BUBBLE_SORT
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



# a0 = endereço vetor
# a1 = tamanho vetor
BUBBLE_SORT:

	addi sp, sp, -12
	sw s0, 0(sp)
	sw s1, 4(sp)
	sw s2, 8(sp)


	# s0 = i, s1 = fim, s2 = continue
	mv s0, zero # i = 0
	mv s1, a1
	addi s1, s1, -1 # fim = N - 1
	li s2, 1 # continue = 1
		
LOOP1:
	beqz s2, FIM_LOOP1
	
	mv s2, zero # continue = 0
	mv s0, zero # i = 0
LOOP2:
	bge s0, s1, FIM_LOOP2
	
	slli t0, s0, 2
	add t0, a0, t0 # t0 = &V[i]
	lw t1, 0(t0) # t1 = V[i]
	
	 addi t2, t0, 4 # t2 = &V[i+1]
	 lw t3, 0(t2) # t2 = V[i+1]
	 
	 blt t1, t3, CONTINUE_LOOP2
	 
	 #swap
	 sw t1, 0(t2)
	 sw t3, 0(t0)
	 li s2, 1
	
CONTINUE_LOOP2:
	addi s0, s0, 1
	j LOOP2
FIM_LOOP2:
	addi s1, s1 -1 # fim = fim -1
	j LOOP1
	
FIM_LOOP1:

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
