
#include <stdio.h>

#define MAX_FILA 100
#define MAX_COL  100

int main() {
    float matriz[MAX_FILA][MAX_COL];
    int fila, col;

    // Número de estudiantes y materias
    do {
        printf("Ingrese el numero de estudiantes (1 a 5): ");
        scanf("%d", &fila);
    } while (fila < 1 || fila > 5);

    do {
        printf("Ingrese el numero de asignaturas (1 a 3): ");
        scanf("%d", &col);
    } while (col < 1 || col > 3);

    // Ingresar las calificaciones 
    printf("\n - Ingreso de calificaciones - \n");
    for (int i = 0; i < fila; i++) {
        for (int j = 0; j < col; j++) {
            do {
                printf("Estudiante %d - Asignatura %d (0 a 10): ", i + 1, j + 1);
                scanf("%f", &matriz[i][j]);
            } while (matriz[i][j] < 0 || matriz[i][j] > 10);
        }
    }

    // Promedios por estudiante
    printf("\n - Promedio por estudiante - \n");
    for (int i = 0; i < fila; i++) {
        float suma = 0;
        for (int j = 0; j < col; j++) {
            suma += matriz[i][j];
        }
        printf("Estudiante %d: %.2f\n", i + 1, suma / col);
    }

    // Promedios por asignatura
    printf("\n - Promedio por asignatura - \n");
    for (int j = 0; j < col; j++) {
        float suma = 0;
        for (int i = 0; i < fila; i++) {
            suma += matriz[i][j];
        }
        printf("Asignatura %d: %.2f\n", j + 1, suma / fila);
    }

    // Calificación más alta y baja por estudiante
    printf("\n - Nota mas alta y mas baja por estudiante - \n");
    for (int i = 0; i < fila; i++) {
        float max = matriz[i][0];
        float min = matriz[i][0];
        for (int j = 1; j < col; j++) {
            if (matriz[i][j] > max) max = matriz[i][j];
            if (matriz[i][j] < min) min = matriz[i][j];
        }
        printf("Estudiante %d = Max: %.2f | Min: %.2f\n", i + 1, max, min);
    }

    // Calificación más alta y baja por asignatura
    printf("\n - Nota mas alta y mas baja por asignatura - \n");
    for (int j = 0; j < col; j++) {
        float max = matriz[0][j];
        float min = matriz[0][j];
        for (int i = 1; i < fila; i++) {
            if (matriz[i][j] > max) max = matriz[i][j];
            if (matriz[i][j] < min) min = matriz[i][j];
        }
        printf("Asignatura %d = Max: %.2f | Min: %.2f\n", j + 1, max, min);
    }

    // Contar aprobados y reprobados por asignatura
printf("\n - Aprobados y reprobados por asignatura - \n");
    for (int j = 0; j < col; j++) {
        int aprobados = 0, reprobados = 0;
        for (int i = 0; i < fila; i++) {
            if (matriz[i][j] >= 6)
                aprobados++;
            else
                reprobados++;
        }
        printf("Asignatura %d = Aprobados: %d | Reprobados: %d\n", j + 1, aprobados, reprobados);
    }

    return 0;
}
