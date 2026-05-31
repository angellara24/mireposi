#include <stdio.h>

// 1. PROTOTIPO: Una sola función void (solo hace la acción, no regresa datos)
void binarioAOctal(int binario);

int main() {
    int bin;
    
    printf("Ingrese numero binario: ");
    scanf("%d", &bin);
    
    // Llamamos a la función y ella misma se encarga de imprimir todo
    binarioAOctal(bin);
    
    return 0;
}

// =========================================================
// LA ÚNICA FUNCIÓN (Todo el proceso sin usar return)
// =========================================================
void binarioAOctal(int binario) {
    int dec = 0, oct = 0, base = 1, i = 1;
    
    // Paso 1: Convertimos a Decimal
    while (binario > 0) {
        dec = dec + (binario % 10) * base;
        base = base * 2;
        binario = binario / 10;
    }
    
    // Paso 2: Convertimos ese Decimal a Octal
    while (dec != 0) {
        oct = oct + (dec % 8) * i;
        dec = dec / 8;
        i = i * 10;
    }
    
    // Como es void, imprimimos el resultado final aquí mismo
    printf("El numero en OCTAL es: %d\n", oct);
}
