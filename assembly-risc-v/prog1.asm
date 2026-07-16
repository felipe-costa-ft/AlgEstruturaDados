
.eqv N 9

.text


li t0, 0
li t1, N

LE_INTEIRO:

	addi, sp, sp, -4
	li a7, 5
	ecall
	sw a0, 0(sp)
	
	addi t0, t0, 1
	
	bgt t0, t1, FIM_LEITURA
	j LE_INTEIRO
	
	
FIM_LEITURA:


li t0, 36

IMPRIME:

	add, t1, sp, t0

	li a7, 1
	lw a0, 0(t1)
	ecall
	
	li a7, 11
	li a0, ' '
	ecall
	
	addi t0, t0, -4
	
	beqz t0, FIM_IMPRIME
	j IMPRIME
	
FIM_IMPRIME:
	li a7, 1
	lw a0, 0(sp)
	ecall	
