#include <cstdio>  

int main() {
    
    int num1, num2;

   
    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);

    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);

    
    if (num1 > num2) {
        printf("El numero mayor es: %d\n", num1);
    } else {
        if (num1 == num2) {
            printf("Ambos numeros son iguales.\n");
        } else {
            printf("El numero mayor es: %d\n", num2);
        }
    }

    return 0;
}

