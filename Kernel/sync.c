#include <stdio.h>

static int mutex_locked = 0;

void sync_init() {
    mutex_locked = 0;
    printf("[Sync] Mutex initialized\n");
}

void mutex_lock() {
    if (mutex_locked) {
        printf("[Sync] Mutex already locked\n");
    } else {
        mutex_locked = 1;
    }
}

void mutex_unlock() {
    mutex_locked = 0;
}

