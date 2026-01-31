#include <stdio.h>
#include "kernel.h"

void run_process(PCB* p, int quantum) {
    p->state = RUNNING;

    for (int i = 0; i < quantum; i++) {
        timer_tick();
        printf("[T=%d] PID %d executing\n",
               get_system_time(), p->pid);
        p->cpu_time++;
    }

    if (p->cpu_time >= 6) {
        p->state = TERMINATED;
        printf("[TERMINATED] PID %d\n", p->pid);
    } else {
        p->state = READY;
    }
}

void schedule_fcfs() {
    PCB* p = get_process_list();

    while (p) {
        if (p->state == READY) {
            run_process(p, 6);
        }
        p = p->next;
    }
}

void schedule_rr(int quantum) {
    int finished;
    do {
        finished = 1;
        PCB* p = get_process_list();

        while (p) {
            if (p->state == READY) {
                finished = 0;
                run_process(p, quantum);
            }
            p = p->next;
        }
    } while (!finished);
}

