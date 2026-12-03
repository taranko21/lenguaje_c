
# -----------------------------------------
# CONFIGURACION DEL COMPILADOR
# -----------------------------------------

# CC indica qué compilador vamos a utilizar.
# En este caso, GCC.
CC = gcc

# CFLAGS contiene las opciones que utilizaremos
# al momento de compilar nuestro programa.

# -Wall  : Activa advertencias comunes.
# -Wextra: Activa advertencias adicionales.
# -g     : Genera informacion para utilizar GDB.
# -O0    : Desactiva las optimizaciones del compilador.
CFLAGS = -Wall -Wextra -g -O0


# -----------------------------------------
# COMPILACION DEL PROGRAMA
# -----------------------------------------

# main es el nombre del objetivo (target).
# main.c es el archivo del que depende.
# Si main.c cambia, Make volvera a compilar.

main: main.c
	$(CC) $(CFLAGS) main.c -o main


# -----------------------------------------
# EJECUTAR EL PROGRAMA
# -----------------------------------------

# run depende de main.
# Primero comprueba si necesita compilarlo.
# Despues ejecuta el programa.
run: main
	./main


# -----------------------------------------
# DEPURACION CON GDB
# -----------------------------------------

# debug tambien depende de main.
# Si es necesario, Make compila primero.
# Despues inicia GDB con nuestro ejecutable.
debug: main
	gdb ./main


# -----------------------------------------
# LIMPIEZA DEL PROYECTO
# -----------------------------------------

# clean elimina el ejecutable main.
# Esto permite realizar una compilacion desde cero.
clean:
	rm -f main


