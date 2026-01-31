#include <stdio.h>
#include "kernel.h"

static int system_time = 0;

void timer_tick() {
    system_time++;
}

int get_system_time() {
    return system_time;
}

