#ifndef KERNEL_H
#define KERNEL_H

/* ===== Process States ===== */
typedef enum {
    READY,
    RUNNING,
    BLOCKED,
    TERMINATED
} process_state;

/* ===== PCB ===== */
typedef struct pcb {
    int pid;
    process_state state;
    int priority;
    int cpu_time;
    struct pcb* next;
} PCB;

/* ===== Process Manager ===== */
void init_process_manager();
PCB* create_process(int priority);
void display_processes();
PCB* get_process_list();

/* ===== Scheduler ===== */
void schedule_fcfs();
void schedule_rr(int quantum);

/* ===== Timer ===== */
void timer_tick();
int get_system_time();

/* ===== IPC  ===== */
void ipc_init();
int ipc_send(const char* message);
int ipc_receive(char* buffer);

/* ===== Memory ===== */
void memory_init();
void* memory_alloc(int size);

/* ===== Sync ===== */
void sync_init();
void mutex_lock();
void mutex_unlock();

/* ===== User interface ===== */
void interface_start();

/* ===== Kernel ===== */
void kernel_init();
void kernel_start();

#endif

