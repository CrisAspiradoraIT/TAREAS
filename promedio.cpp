#include <cstdio>

int main() {
    int nota, i, contador_superior;
    float suma, promedio;

    suma = 0;

    printf("--- Ingreso de notas ---\n");

    
    for (i = 1; i <= 50; i++) {
        printf("Ingrese la nota del estudiante %d: ", i);
        scanf("%d", &nota);

        suma += nota;
    }

    
    promedio = suma / 50.0;

    
    contador_superior = 0;

    printf("\n--- Reingreso de notas ---\n");
    for (i = 1; i <= 50; i++) {
        printf("Ingrese de nuevo la nota %d: ", i);
        scanf("%d", &nota);

        if (nota > promedio) {
            contador_superior++;
        }
    }

    
    printf("\n---------------- RESULTADOS ----------------\n");
    printf("El promedio de las notas es: %.2f\n", promedio);
    printf("Cantidad de estudiantes con nota superior al promedio: %d\n", contador_superior);
    printf("---------------------------------------------\n");

    return 0;
}

