#include <cstdio>

int main() {
    char nom[50], ced[20], nomproducto[50];
    int canti, i;
    float precioproducto, subtotal, descuento, total;

    printf("Ingrese el nombre del cliente: ");
    scanf(" %[^\n]", nom);

    printf("Ingrese la cedula de identidad: ");
    scanf(" %[^\n]", ced);

    printf("Ingrese la cantidad de productos comprados: ");
    scanf("%d", &canti);

    subtotal = 0;

    printf("\n--- Ingreso de productos ---\n\n");

    printf("\n---------------- FACTURA ----------------\n");
    printf("Nombre del cliente: %s\n", nom);
    printf("Cedula: %s\n", ced);
    printf("Productos que compro:\n");

    for (i = 1; i <= canti; i++) {
        fflush(stdin);

        printf("Producto %d:\n", i);
        printf("  Nombre: ");
        scanf(" %[^\n]", nomproducto);

        printf("  Precio: ");
        scanf("%f", &precioproducto);

        subtotal += precioproducto;

        // Se imprime cada producto inmediatamente
        printf("    - %s (CRC %.2f)\n", nomproducto, precioproducto);
    }

    if (canti <= 3) {
        descuento = 0.20;
    } else if (canti >= 4 && canti <= 10) {
        descuento = 0.50;
    } else {
        descuento = 0.55;
    }

    total = subtotal - (subtotal * descuento);

    printf("Cantidad de productos: %d\n", canti);
    printf("Subtotal: CRC %.2f\n", subtotal);
    printf("Descuento aplicado: %.0f%%\n", descuento * 100);
    printf("Total a pagar: CRC %.2f\n", total);
    printf("-----------------------------------------\n");

    return 0;
}

