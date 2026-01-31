#include <stdio.h>
#include "kernel/kernel.h"

int main() {
    printf("Booting MiniOS\n");
    kernel_init();
    interface_start();
    return 0;
}

