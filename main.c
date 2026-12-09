#include <stdio.h>
#include <stdlib.h>
#include "CETI_aprende.h"
#include "admin.h"

int main() {
    struct estudiante alumnos[50];
    int total = 0;
    int opcion;
    int i;
    int acceso;
    char reg_login[15];
    char cont_login[15];
    int opc;
    int opc_materia;
    int opc_tema;
    int opc_admin;
    

    do 
    {
        system("cls");
        printf("\n=== CETI APRENDE ===\n");
        printf("1. Registrar usuario\n");
        printf("2. Iniciar sesion\n");
        printf("3. Entrar como administrador\n");
        printf("4. Salir\n");
        printf("Elige una opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            system("cls");
            if (total < 50) { 
                alumnos[total] = registro_usuario(alumnos, total);
                total++;
                printf("\nEstudiante registrado correctamente.\n");
            } else {
                printf("\nLimite de estudiantes alcanzado.\n");
            }
            system("pause");
        } 
        else if (opcion == 2) {
            system("cls");
            if (total == 0) {
                printf("\nAun no hay estudiantes registrados.\n");
                system("pause");
            } else {
                acceso = 0;

                printf("\n--- Iniciar Sesion ---\n");
                printf("Registro: ");
                scanf("%s", reg_login);
                printf("Contrasena: ");
                scanf("%s", cont_login);

                for (i = 0; i < total; i++) {
                    if (inicio_sesion(alumnos[i], reg_login, cont_login) == 1) {
                        do {
                            system("cls");
                            printf("\nBienvenido a CETI Aprende, %s (%s)!\n", alumnos[i].nombre, alumnos[i].carrera);
                            
                            printf("Menu de opciones usuario\n");
                            printf("1-Materias\n");
                            printf("2-Info usuario\n");
                            printf("3-salir\n");
                            scanf("%i", &opc);
                            
                            system("cls");
                            switch(opc) { 
                                case 1: 
                                    do {
                                        system("cls");
                                        printf("Tira de materias\n");
                                        printf("1-Precalculo\n");
                                        printf("2-Matematicas Discretas\n");
                                        printf("3-Introduccion al Desarrollo de Software\n");
                                        printf("4-Salir\n");
                                        scanf("%i", &opc_materia);
                                        
                                        system("cls");
                                        switch(opc_materia) {
                                            case 1: // Precalculo
                                                do {
                                                    system("cls");
                                                    printf("Temas De la materia\n");
                                                    printf("1. Desigualdades e intervalos\n");
                                                    printf("2. Funciones (dominio y rango)\n");
                                                    printf("3. Funciones lineales y cuadraticas\n");
                                                    printf("4. Polinomios y division sintetica\n");
                                                    printf("5. Funciones racionales y asintotas\n");
                                                    printf("6. Funciones exponenciales y logaritmos\n");
                                                    printf("7-Salir\n");
                                                    scanf("%i", &opc_tema);
                                                    
                                                    system("cls");
                                                    switch(opc_tema) {
                                                        case 1:
                                                            printf("----- Desigualdades e intervalos -----\n");
                                                            printf("Una desigualdad compara dos expresiones usando <, >, <= o >=.\n");
                                                            printf("El conjunto solucion se representa mediante intervalos:\n");
                                                            printf("  (a, b) -> Intervalo abierto: no incluye los extremos.\n");
                                                            printf("  [a, b] -> Intervalo cerrado: si incluye los extremos.\n\n");
                                                            printf("Ejemplo: Resolver 2x - 4 > 6\n");
                                                            printf("  2x > 6 + 4\n");
                                                            printf("  2x > 10\n");
                                                            printf("   x > 5  --> Solucion en intervalo: (5, infinito)\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 2:
                                                            printf("----- Funciones (dominio y rango) -----\n");
                                                            printf("Una funcion f(x) asigna a cada valor de entrada (x) un unico valor de salida (y).\n");
                                                            printf("  Dominio -> Todos los valores reales que puede tomar 'x' sin indeterminarse.\n");
                                                            printf("  Rango   -> Todos los valores resultantes que toma 'y' o f(x).\n\n");
                                                            printf("Ejemplo: f(x) = sqrt(x - 3)\n");
                                                            printf("  La raiz cuadrada no acepta negativos: x - 3 >= 0\n");
                                                            printf("  Dominio: [3, infinito)\n");
                                                            printf("  Rango:   [0, infinito)\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 3:
                                                            printf("----- Funciones lineales y cuadraticas -----\n");
                                                            printf("  Lineal     -> f(x) = mx + b (su grafica es una linea recta).\n");
                                                            printf("                'm' es la pendiente y 'b' es el corte en el eje Y.\n");
                                                            printf("  Cuadratica -> f(x) = ax^2 + bx + c (su grafica es una parabola).\n");
                                                            printf("                El vertice (punto maximo o minimo) esta en x = -b / (2a).\n\n");
                                                            printf("Ejemplo cuadratico: f(x) = x^2 - 4x + 3\n");
                                                            printf("  Vertice en x = -(-4) / 2(1) = 2  -->  f(2) = -1  --> Vertice: (2, -1)\n");
                                                            printf("  Raices (cortes en X): (x - 3)(x - 1) = 0  -->  x = 3, x = 1\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 4:
                                                            printf("----- Polinomios y division sintetica -----\n");
                                                            printf("Un polinomio P(x) = a_n*x^n + ... + a_1*x + a_0 es una suma de terminos.\n");
                                                            printf("  Division sintetica -> Metodo rapido para dividir P(x) entre (x - c).\n");
                                                            printf("  Teorema del residuo -> Si el residuo final es 0, entonces 'c' es una raiz.\n\n");
                                                            printf("Ejemplo: Dividir (x^2 - 5x + 6) entre (x - 2)  -->  c = 2\n");
                                                            printf("  Coeficientes:  1   -5    6   |  2\n");
                                                            printf("                      2   -6\n");
                                                            printf("                 -----------\n");
                                                            printf("                 1   -3    0   --> Cociente: (x - 3), Residuo: 0\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 5:
                                                            printf("----- Funciones racionales y asintotas -----\n");
                                                            printf("Una funcion racional es el cociente de dos polinomios: f(x) = P(x) / Q(x).\n");
                                                            printf("  Asintota vertical   -> Valores de 'x' donde el denominador se hace cero: Q(x) = 0.\n");
                                                            printf("  Asintota horizontal -> Comportamiento de 'y' cuando x tiende a infinito.\n\n");
                                                            printf("Ejemplo: f(x) = (2x + 1) / (x - 3)\n");
                                                            printf("  Asintota vertical:   x - 3 = 0  -->  x = 3\n");
                                                            printf("  Asintota horizontal: grados iguales (2x / 1x)  -->  y = 2\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 6:
                                                            printf("----- Funciones exponenciales y logaritmos -----\n");
                                                            printf("  Exponencial -> f(x) = b^x, donde 'b' es la base (b > 0, b != 1).\n");
                                                            printf("  Logaritmica -> f(x) = log_b(x), es la funcion inversa de la exponencial.\n");
                                                            printf("                 Relacion clave: log_b(y) = x  <-->  b^x = y.\n\n");
                                                            printf("Ejemplo: Resolver log_2(x + 1) = 3\n");
                                                            printf("  Pasar a forma exponencial: 2^3 = x + 1\n");
                                                            printf("  8 = x + 1  -->  x = 7\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 7:
                                                            printf("Esperamos te sirva el material vuelve cuando quieras!!!!!\n");
                                                            system("pause");
                                                            break;
                                                        default:
                                                            printf("-----Opcion no valida intente de nuevo-----\n");
                                                            system("pause");
                                                            break;
                                                    }
                                                } while(opc_tema != 7);
                                                break;

                                            case 2: // Matematicas Discretas
                                                do {
                                                    system("cls");
                                                    printf("Temas De la materia\n");
                                                    printf("1. Logica proposicional y tablas de verdad\n");
                                                    printf("2. Teoria de conjuntos y operaciones\n");
                                                    printf("3. Relaciones y propiedades\n");
                                                    printf("4. Funciones discretas e induccion matematica\n");
                                                    printf("5. Conteo, permutaciones y combinaciones\n");
                                                    printf("6. Teoria de grafos y arboles\n");
                                                    printf("7-Salir\n");
                                                    scanf("%i", &opc_tema);
                                                    
                                                    system("cls");
                                                    switch(opc_tema) {
                                                        case 1:
                                                            printf("----- Logica proposicional y tablas de verdad -----\n");
                                                            printf("Una proposicion es un enunciado que solo puede ser Verdadero (V) o Falso (F).\n");
                                                            printf("Conectivos logicos principales:\n");
                                                            printf("  Negacion (~p)    -> Invierte el valor de verdad.\n");
                                                            printf("  Conjuncion (p^q) -> Es V solo si ambas son V (Y logico).\n");
                                                            printf("  Disyuncion (pvq) -> Es V si al menos una es V (O logico).\n");
                                                            printf("  Condicional(p->q)-> Es F solo cuando p es V y q es F.\n\n");
                                                            printf("Ejemplo: Tabla de verdad para (p ^ q) -> p\n");
                                                            printf("  p | q | p ^ q | (p ^ q) -> p\n");
                                                            printf("  V | V |   V   |      V\n");
                                                            printf("  V | F |   F   |      V\n");
                                                            printf("  F | V |   F   |      V\n");
                                                            printf("  F | F |   F   |      V   --> Tautologia (siempre verdadera)\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 2:
                                                            printf("----- Teoria de conjuntos y operaciones -----\n");
                                                            printf("Un conjunto es una coleccion bien definida de elementos distintos.\n");
                                                            printf("Operaciones basicas entre conjuntos A y B:\n");
                                                            printf("  Union (A U B)        -> Elementos que estan en A, en B o en ambos.\n");
                                                            printf("  Interseccion (A ^ B) -> Elementos que estan en A y en B al mismo tiempo.\n");
                                                            printf("  Diferencia (A - B)   -> Elementos que estan en A pero NO en B.\n\n");
                                                            printf("Ejemplo: Sean A = {1, 2, 3, 4} y B = {3, 4, 5, 6}\n");
                                                            printf("  A U B = {1, 2, 3, 4, 5, 6}\n");
                                                            printf("  A ^ B = {3, 4}\n");
                                                            printf("  A - B = {1, 2}\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 3:
                                                            printf("----- Relaciones y propiedades -----\n");
                                                            printf("Una relacion R de A en B es un subconjunto del producto cartesiano A x B.\n");
                                                            printf("Propiedades de una relacion R definida sobre un conjunto A:\n");
                                                            printf("  Reflexiva  -> Todo elemento se relaciona consigo mismo: (a, a) esta en R.\n");
                                                            printf("  Simetrica  -> Si (a, b) esta en R, entonces (b, a) tambien esta en R.\n");
                                                            printf("  Transitiva -> Si (a, b) y (b, c) estan en R, entonces (a, c) esta en R.\n\n");
                                                            printf("Ejemplo: Sea A = {1, 2} y R = {(1, 1), (2, 2), (1, 2), (2, 1)}\n");
                                                            printf("  Es reflexiva (tiene (1,1) y (2,2)), simetrica y transitiva.\n");
                                                            printf("  Como cumple las 3, R es una Relacion de Equivalencia.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 4:
                                                            printf("----- Funciones discretas e induccion matematica -----\n");
                                                            printf("  Inyectiva (1 a 1)   -> Elementos distintos de A tienen imagenes distintas en B.\n");
                                                            printf("  Sobreyectiva        -> Todo elemento de B es imagen de al menos uno de A.\n");
                                                            printf("  Induccion matematica-> Metodo para demostrar propiedades P(n) en naturales:\n");
                                                            printf("                         1) Caso base: comprobar P(1).\n");
                                                            printf("                         2) Paso inductivo: suponer P(k) y demostrar P(k+1).\n\n");
                                                            printf("Ejemplo: Suma de los primeros n naturales: 1 + 2 + ... + n = n(n + 1) / 2\n");
                                                            printf("  Caso base (n = 1): 1 = 1(1 + 1) / 2  -->  1 = 1 (Cumple)\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 5:
                                                            printf("----- Conteo, permutaciones y combinaciones -----\n");
                                                            printf("  Permutacion P(n, r) -> Arreglos donde SI importa el orden.\n");
                                                            printf("                         Formula: n! / (n - r)!\n");
                                                            printf("  Combinacion C(n, r) -> Selecciones donde NO importa el orden.\n");
                                                            printf("                         Formula: n! / [r! * (n - r)!]\n\n");
                                                            printf("Ejemplo: De un grupo de 5 alumnos, elegir 2:\n");
                                                            printf("  Para presidente y secretario (importa orden): P(5, 2) = 5! / 3! = 20 formas.\n");
                                                            printf("  Para un equipo de 2 (no importa orden):       C(5, 2) = 5! / (2!*3!) = 10 formas.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 6:
                                                            printf("----- Teoria de grafos y arboles -----\n");
                                                            printf("Un grafo G = (V, E) consta de vertices (V) conectados por aristas (E).\n");
                                                            printf("  Grado de un vertice -> Numero de aristas que inciden en el.\n");
                                                            printf("  Arbol               -> Grafo conexo y sin ciclos (con n vertices tiene n-1 aristas).\n\n");
                                                            printf("Ejemplo: Red de 4 computadoras conectadas en linea (A - B - C - D)\n");
                                                            printf("  Vertices (V) = 4, Aristas (E) = 3  -->  Cumple E = V - 1 (Es un arbol).\n");
                                                            printf("  Grados: deg(A) = 1, deg(B) = 2, deg(C) = 2, deg(D) = 1.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 7:
                                                            printf("Esperamos te sirva el material vuelve cuando quieras!!!!!\n");
                                                            system("pause");
                                                            break;
                                                        default:
                                                            printf("-----Opcion no valida intente de nuevo-----\n");
                                                            system("pause");
                                                            break;
                                                    }
                                                } while(opc_tema != 7);
                                                break;

                                            case 3: // Introduccion al Desarrollo de Software
                                                do {
                                                    system("cls");
                                                    printf("Temas De la materia\n");
                                                    printf("1. Metodologia en Cascada (Waterfall) y Modelo en V\n");
                                                    printf("2. Metodologia agil Scrum (roles, eventos y artefactos)\n");
                                                    printf("3. Metodologia Kanban y flujo continuo\n");
                                                    printf("4. Buenas practicas de codigo limpio (Clean Code)\n");
                                                    printf("5. Control de versiones y flujo de trabajo con Git\n");
                                                    printf("6. Documentacion tecnica, pruebas y revision de codigo\n");
                                                    printf("7-Salir\n");
                                                    scanf("%i", &opc_tema);
                                            
                                                    system("cls");
                                                    switch(opc_tema) {
                                                        case 1:
                                                            printf("----- Metodologia en Cascada (Waterfall) y Modelo en V -----\n");
                                                            printf("Enfoque tradicional y secuencial: cada fase debe completarse antes de iniciar la siguiente.\n");
                                                            printf("  Fases -> Requisitos -> Diseno -> Implementacion -> Verificacion -> Mantenimiento.\n");
                                                            printf("  Modelo en V -> Extiende Cascada asociando cada etapa de desarrollo con su prueba\n");
                                                            printf("                 correspondiente (ej. Diseno de sistema <-> Pruebas de sistema).\n\n");
                                                            printf("Cuando usarlo:\n");
                                                            printf("  Proyectos con requisitos fijos, muy claros desde el inicio y bajo margen de cambio.\n");
                                                            printf("  Desventaja: descubrir un error de diseno al final resulta muy costoso.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 2:
                                                            printf("----- Metodologia agil Scrum (roles, eventos y artefactos) -----\n");
                                                            printf("Marco de trabajo iterativo e incremental dividido en ciclos cortos llamados Sprints (1-4 semanas).\n");
                                                            printf("  Roles      -> Product Owner (que hacer), Scrum Master (guia), Developers (construyen).\n");
                                                            printf("  Artefactos -> Product Backlog (lista general), Sprint Backlog (tareas del ciclo),\n");
                                                            printf("                Incremento (producto funcional entregado).\n");
                                                            printf("  Eventos    -> Sprint Planning, Daily Scrum (15 min), Sprint Review, Retrospective.\n\n");
                                                            printf("Ejemplo aplicado:\n");
                                                            printf("  Sprint 1: Login y registro.  Sprint 2: Menu de materias y temas.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 3:
                                                            printf("----- Metodologia Kanban y flujo continuo -----\n");
                                                            printf("Metodo visual para gestionar el trabajo en tiempo real sin necesidad de Sprints fijos.\n");
                                                            printf("Principios clave:\n");
                                                            printf("  1. Visualizar el flujo -> Tablero con columnas: [Por Hacer] | [En Proceso] | [Hecho].\n");
                                                            printf("  2. Limitar el WIP      -> Limitar el trabajo en progreso (Work In Progress) para\n");
                                                            printf("                            no empezar 10 tareas a la vez sin terminar ninguna.\n");
                                                            printf("  3. Medir el tiempo     -> Optimizar el Lead Time (tiempo desde que se pide hasta entrega).\n\n");
                                                            printf("Ejemplo: Si el limite WIP de [En Proceso] es 2, nadie toma una 3ra tarea hasta acabar una.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 4:
                                                            printf("----- Buenas practicas de codigo limpio (Clean Code) -----\n");
                                                            printf("Escribir codigo pensando en que otro programador (o tu mismo en 6 meses) lo entienda.\n");
                                                            printf("Reglas fundamentales:\n");
                                                            printf("  Nombres descriptivos -> Usar 'total_alumnos' en lugar de 'x' o 'aux2'.\n");
                                                            printf("  Modularidad (SRP)    -> Cada funcion debe hacer una sola cosa y hacerla bien.\n");
                                                            printf("  Principio DRY        -> Don't Repeat Yourself: no copiar y pegar el mismo bloque;\n");
                                                            printf("                          mejor encapsularlo en una funcion reutilizable.\n");
                                                            printf("  Indentacion clara    -> Respetar sangrias y llaves para leer facil los ciclos e if.\n\n");
                                                            printf("Ejemplo: Separar registro_usuario() e inicio_sesion() en .h y .c en vez de todo en main.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 5:
                                                            printf("----- Control de versiones y flujo de trabajo con Git -----\n");
                                                            printf("Buenas practicas para trabajar en equipo sin pisar el codigo de los demas:\n");
                                                            printf("  Ramas (Branches)  -> Nunca programar directo en 'main'. Crear ramas por funcion:\n");
                                                            printf("                       ej. 'feature/login' o 'fix/menu-materias'.\n");
                                                            printf("  Commits atomicos  -> Guardar cambios pequenos y completos con mensajes claros.\n");
                                                            printf("                       Malo: \"cambios\"  |  Bueno: \"Valida registro duplicado en C\".\n");
                                                            printf("  Pull Request (PR) -> Solicitud para revisar y fusionar una rama hacia 'main'.\n\n");
                                                            printf("Flujo diario: git pull -> crear rama -> programar -> git add / commit -> git push.\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 6:
                                                            printf("----- Documentacion tecnica, pruebas y revision de codigo -----\n");
                                                            printf("Aseguran la calidad y sostenibilidad del software a largo plazo:\n");
                                                            printf("  Code Review      -> Un companero revisa tu codigo antes de integrarlo para hallar\n");
                                                            printf("                      fallos logicos o mejorar la legibilidad.\n");
                                                            printf("  Pruebas tempranas-> Probar casos limite (datos vacios, numeros negativos, maximos)\n");
                                                            printf("                      antes de dar por terminada una tarea.\n");
                                                            printf("  Documentacion    -> Mantener un archivo README.md con instrucciones de compilacion,\n");
                                                            printf("                      estructura de archivos (.h, .c) y uso del sistema.\n\n");
                                                            printf("Ejemplo de caso limite: Probar que pasa si el usuario mete una letra en un scanf(\"%%d\").\n");
                                                            getchar();
                                                            printf("Tu puedes!!!!\n");
                                                            system("pause");
                                                            break;
                                                        case 7:
                                                            printf("Esperamos te sirva el material vuelve cuando quieras!!!!!\n");
                                                            system("pause");
                                                            break; 
                                                        default:
                                                            printf("-----Opcion no valida intente de nuevo-----\n");
                                                            system("pause");
                                                            break;
                                                    }
                                                } while(opc_tema != 7);
                                                break;
                                        }
                                    } while(opc_materia != 4);
                                    break;  

                                case 2:
                                    printf("-----Informacion del usuario-----\n");
                                    printf("Usuario: %s\n", alumnos[i].nombre);
                                    printf("Contrasena: %s\n", cont_login);
                                    printf("Registro: %s\n", reg_login);
                                    printf("Carrera: %s\n", alumnos[i].carrera);
                                    system("pause");
                                    break;
                            }
                        } while(opc != 3);

                        acceso = 1;
                        break;
                    }
                }

                if (acceso == 0) {
                    printf("\nError: Registro o contrasena incorrectos.\n");
                    system("pause");
                }
            }
        }
        else if (opcion == 3) { 
            system("cls");
            printf("\n--- Acceso Administrador ---\n");
            printf("Usuario: ");
            scanf("%s", reg_login);
            printf("Contrasena: ");
            scanf("%s", cont_login);

            if (inicio_admin(reg_login, cont_login) == 1) {
                do {
                    system("cls");
                    printf("\n=== PANEL DE ADMINISTRADOR ===\n");
                    printf("1. Ver estudiantes registrados\n");
                    printf("2. Cerrar sesion admin\n");
                    printf("Elige una opcion: ");
                    scanf("%i", &opc_admin);

                    system("cls");
                    switch(opc_admin) {
                        case 1:
                            mostrar_alumnos(alumnos, total);
                            system("pause");
                            break;
                        case 2:
                            printf("Cerrando sesion de administrador...\n");
                            system("pause");
                            break;
                        default:
                            printf("Opcion no valida intente de nuevo.\n");
                            system("pause");
                            break;
                    }
                } while (opc_admin != 2);
            } else {
                printf("\nError: Credenciales de administrador incorrectas.\n");
                system("pause");
            }
        }
    } while (opcion != 4); 

    system("cls");
    printf("\nSaliendo del sistema...\n");
    return 0;
}
