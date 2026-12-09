#ifndef CETI_APRENDE_H
#define CETI_APRENDE_H

struct estudiante {
    char nombre[30];
    char registro[15];
    char contrasena[15];
    char carrera[30];
};

struct estudiante registro_usuario(struct estudiante alumnos[], int total);
int inicio_sesion(struct estudiante alumno, char reg_ingresado[], char cont_ingresada[]);

#endif
