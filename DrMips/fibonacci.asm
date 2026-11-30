# Inicializacion de registros
add $2, $0, $0     # Primer termino = 0
li $3, 7           # Contador de iteraciones
li $4, 1           # Decremento
li $1, 1           # Segundo termino = 1

# Bucle principal
next:
beq $3, $0, out
add $5, $1, $2
add $2, $1, $0
add $1, $5, $0
sub $3, $3, $4
beq $0, $0, next

out:
add $5, $2, $0