#include <stdio.h>
#include <string.h>
#include "CETI_aprende.h"

struct estudiante registro_usuario(struct estudiante alumnos[], int total) {
    struct estudiante nuevo;
    int i;
    int repetido;

    printf("Ingrese su Nombre: ");
    scanf(" %[^\n]", nuevo.nombre);

    do {
        repetido = 0;
        printf("Ingresa Tu Registro: ");
        scanf("%s", nuevo.registro);

        if (strcmp(nuevo.registro, "admin") == 0) {
            printf("Registro no permitido (reservado para administrador).\n");
            repetido = 1;
        } else {
            for (i = 0; i < total; i++) {
                if (strcmp(alumnos[i].registro, nuevo.registro) == 0) {
                    printf("Registro ya utilizado, intente de nuevo.\n");
                    repetido = 1;
                    break;
                }
            }
        }
    } while (repetido == 1);

    printf("Ingrese su contrasena: ");
    scanf("%s", nuevo.contrasena);

    printf("Ingrese su carrera: ");
    scanf(" %[^\n]", nuevo.carrera);

    return nuevo;
}

int inicio_sesion(struct estudiante alumno, char reg_ingresado[], char cont_ingresada[]) {
    if (strcmp(alumno.registro, reg_ingresado) == 0 && 
        strcmp(alumno.contrasena, cont_ingresada) == 0) {
        return 1;
    }
    return 0;
}
