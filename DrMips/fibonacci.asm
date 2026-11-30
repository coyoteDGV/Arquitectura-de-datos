# Inicializacion de registros
add $2, $0, $0     # Primer termino: 0
li $3, 7           # Contador: n-esimo termino
li $4, 1           # Decremento
li $1, 1           # Segundo termino: 1
add $5, $0, $0     # Registro auxiliar

# Bucle principal
next:
beq $3, $0, out    # Si contador = 0, terminar
add $5, $1, $2     # Sumar los dos terminos
add $2, $1, $0     # Actualizar primer termino
add $1, $5, $0     # Actualizar segundo termino
sub $3, $3, $4     # Decrementar contador
beq $0, $0, next   # Regresar al bucle

out:
add $5, $2, $0     # Guardar resultado final