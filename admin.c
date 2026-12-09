#include <stdio.h>
#include <string.h>
#include "admin.h"

int inicio_admin(char user_ingresado[], char pass_ingresada[]) {
    if (strcmp(user_ingresado, ADMIN_USER) == 0 && 
        strcmp(pass_ingresada, ADMIN_PASS) == 0) {
        return 1;
    }
    return 0;
}

void mostrar_alumnos(struct estudiante alumnos[], int total) {
    int i;
    if (total == 0) {
        printf("No hay estudiantes registrados aun.\n");
    } else {
        printf("\n--- LISTA DE ESTUDIANTES (%d) ---\n", total);
        for (i = 0; i < total; i++) {
            printf("%d. Nombre: %s | Registro: %s | Carrera: %s\n", 
                   i + 1, alumnos[i].nombre, alumnos[i].registro, alumnos[i].carrera);
        }
    }
}
