#include <string.h>

/* Variable initialisée : ira en .data (occupe de la place en RAM ET en FLASH,
 * puisque sa valeur initiale doit être stockée quelque part avant d'être
 * copiée en RAM au démarrage). */
volatile int device_counter = 42;

/* Variable non initialisée : ira en .bss (RAM seulement, pas de coût FLASH). */
volatile char rx_buffer[256];

/* Constante : ira en .rodata (FLASH uniquement). */
const char firmware_version[] = "1.0.0-demo";

static int add(int a, int b) {
    return a + b;
}

void uart_send(const char *msg) {
    volatile int len = (int)strlen(msg);
    (void)len;
}

int main(void) {
    device_counter = add(device_counter, 1);
    memset((void *)rx_buffer, 0, sizeof(rx_buffer));
    uart_send(firmware_version);
    return device_counter;
}
