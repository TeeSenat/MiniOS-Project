#include <stdio.h>
#include "Kernel/kernel.h"

int main() {
    printf("Booting MiniOS\n");
    kernel_init();
    kernel_start();
    return 0;
}

