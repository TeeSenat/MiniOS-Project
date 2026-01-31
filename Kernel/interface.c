#include <stdio.h>
#include <string.h>
#include "kernel.h"

void kernel_init() {
    printf("Kernel initialized.\n");
    init_process_manager();
}

void kernel_start() {
    char cmd[32];

    printf("Mini-OS ready. Type 'help'.\n");

    while (1) {
        printf("miniOS> ");
        scanf("%s", cmd);

        if (!strcmp(cmd, "help")) {
            printf("Commands: create ps fcfs rr exit\n");
        }
        else if (!strcmp(cmd, "create")) {
            create_process(1);
        }
        else if (!strcmp(cmd, "ps")) {
            display_processes();
        }
        else if (!strcmp(cmd, "fcfs")) {
            schedule_fcfs();
        }
        else if (!strcmp(cmd, "rr")) {
            schedule_rr(2);
        }
        else if (!strcmp(cmd, "exit")) {
            break;
        }
        else {
            printf("Commande inconnue\n");
        }
    }
}
