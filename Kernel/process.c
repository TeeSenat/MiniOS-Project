#include <stdio.h>
#include <stdlib.h>
#include "kernel.h"

static PCB* process_list = NULL;
static int next_pid = 1;

void init_process_manager() {
    process_list = NULL;
    next_pid = 1;
    printf("[Process Manager] Initialized\n");
}

PCB* get_process_list() {
    return process_list;
}

PCB* create_process(int priority) {
    PCB* p = malloc(sizeof(PCB));
    if (!p) return NULL;

    p->pid = next_pid++;
    p->state = READY;
    p->priority = priority;
    p->cpu_time = 0;
    p->next = NULL;

    if (!process_list)
        process_list = p;
    else {
        PCB* tmp = process_list;
        while (tmp->next) tmp = tmp->next;
        tmp->next = p;
    }

    printf("[CREATE] PID=%d PRIORITY=%d\n", p->pid, priority);
    return p;
}

void display_processes() {
    PCB* p = process_list;
    printf("\nPID\tSTATE\t\tCPU\n");
    printf("---------------------------\n");

    while (p) {
        const char* s;
        switch (p->state) {
            case READY: s="READY"; break;
            case RUNNING: s="RUNNING"; break;
            case BLOCKED: s="BLOCKED"; break;
            case TERMINATED: s="TERMINATED"; break;
            default: s="UNK";
        }
        printf("%d\t%s\t\t%d\n", p->pid, s, p->cpu_time);
        p = p->next;
    }
}

