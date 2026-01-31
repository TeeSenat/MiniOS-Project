#ifndef KERNEL_H
#define KERNEL_H

/* =======================================================
   PROCESS STATES
   ======================================================= */
typedef enum {
    READY,
    RUNNING,
    BLOCKED,
    TERMINATED
} process_state;

/* =======================================================
   PROCESS CONTROL BLOCK (PCB)
   ======================================================= */
typedef struct pcb {
    int pid;
    process_state state;
    int priority;
    int cpu_time;
    struct pcb* next;
} PCB;

/* =======================================================
   PROCESS MANAGER
   ======================================================= */
void init_process_manager();
PCB* create_process(int priority);
void display_processes();
PCB* get_process_list();

/* =======================================================
   SCHEDULER
   ======================================================= */
void schedule_fcfs();
void schedule_rr(int quantum);

/* =======================================================
   TIMER
   ======================================================= */
void timer_tick();
int get_system_time();

/* ========   IPC   ======== */
void ipc_init();
int ipc_send(const char* message);
int ipc_receive(char* buffer);

/* =======================================================
   MEMORY MANAGEMENT
   ======================================================= */
void memory_init();
void* memory_alloc(int size);

/* =======================================================
   SYNCHRONIZATION
   ======================================================= */
void sync_init();
void mutex_lock();
void mutex_unlock();

/* =======================================================
   USER INTERFACE
   ======================================================= */
void interface_start();

/* =======================================================
   KERNEL CORE
   ======================================================= */
void kernel_init();
void kernel_start();

#endif

