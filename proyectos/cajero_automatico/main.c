#include <stdio.h>

// Funciones
void depositar(int *dinero);
void retirar(int *dinero);

int main()
{
    char aceptar;         // Variable de aceptacion
    int total_dinero = 0; // Variable que contiene la cantidad de dinero

    printf("---------Cajero Automatico-------------\n\n");

    while (1)
    {

        printf("Desea ver el menu Si[s] - No[n]: ");
        int a = scanf(" %c", &aceptar);

        // Si mi dato anotado es incorrecto.
        if (a != 1)
        {
            printf("Dato incorrecto. Anote 's' o 'n'.\n\n");
            while (getchar() != '\n')
            {
            }
            continue;
        }

        // Condicion si el valor anotado es correcto.
        if (aceptar == 's')
        {
            int opciones;
            printf("Que operacion le gustaria realizar? \n");
            printf("[1]Depositar\n");
            printf("[2]Revisar Saldo\n");
            printf("[3]Retirar\n");
            printf("[4]Cancelar\n");
            int o = scanf("%d", &opciones);

            if (o != 1)
            {
                printf("Dato incorrecto. Anote algun numero del menu.\n\n");
                while (getchar() != '\n')
                {
                }
                continue;
            }
            switch (opciones)
            {
            case 1:
                depositar(&total_dinero);
                printf("Tu saldo es: $%d\n\n", total_dinero);
                break;
            case 2:
                printf("Tu saldo actual es de: $%d\n\n", total_dinero);
                break;
            case 3:
                retirar(&total_dinero);
                printf("Tu saldo es: $%d\n\n", total_dinero);
                break;
            default:
                break;
            }
        }
        else if (aceptar == 'n')
        {
            break;
        }
        else
        {
            printf("Dato incorrecto. Anote 's' o 'n'.\n\n");

            while (getchar() != '\n')
            {
            }

            continue;
        }

        return 0;
    }
}

// funcion depositar dinero.
void depositar(int *dinero)
{
    int cantidad;
    while (1)
    {
        printf("Anote la cantidad que quiere depositar: \n$");
        int c = scanf("%d", &cantidad);
        if (c == 1)
        {
            *dinero = *dinero + cantidad;
            break;
        }
        else
        {
            while (getchar() != '\n')
            {
            }
            printf("Dato incorrecto.\n\n");
        }
    }
}

// Funcion para retirar dinero.
void retirar(int *dinero)
{
    int cantidad;
    while (1)
    {
        printf("Anote la cantidad que quiere retirar: \n$");
        int c = scanf("%d", &cantidad);
        if (c == 1) // Si mi entrada c recibe el dato correcto, realiza el programa
        {
            int dinero2 = *dinero;
            dinero2 = dinero2 - cantidad;
            if (dinero2 < 0) // Si tenemos una cantidad menor a 0
            {
                char opcion;
                int prestamo;
                printf("No cuentas con dinero en tu cuenta \n\n");
                printf("Deseas pedir un prestamo S[s] N[n]?: ");
                scanf(" %c", &opcion);
                if (opcion == 's')
                {
                    if (dinero2 <= -10000)
                    {
                        printf("No pudes pedir mas prestamos \n\n");
                        break;
                    }
                    else
                    {
                        while (1)
                        {
                            /* code */
                            printf("Anote los cantidad: \n$");
                            int d = scanf("%d", &prestamo);
                            if (d == 1)
                            {
                                *dinero = *dinero - prestamo;
                            }
                            else
                            {
                                while (getchar() != '\n')
                                {
                                }
                                printf("Dato incorrecto.\n\n");
                            }
                            break;
                        }
                    }
                }
                else
                {
                    *dinero = 0;
                    break;
                }
            }
            else
            {
                *dinero = *dinero - cantidad;
                break;
            }
        }
        else
        {
            while (getchar() != '\n')
            {
            }
            printf("Dato incorrecto. Introduce un una cantidad.\n\n");
        }
        break;
    }
}