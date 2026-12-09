#ifndef ADMIN_H
#define ADMIN_H

#include "CETI_aprende.h"

#define ADMIN_USER "admin"
#define ADMIN_PASS "ceti2026"

int inicio_admin(char user_ingresado[], char pass_ingresada[]);
void mostrar_alumnos(struct estudiante alumnos[], int total);

#endif
