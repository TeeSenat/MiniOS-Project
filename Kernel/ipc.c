#include <stdio.h>
#include <string.h>

#define MAX_MESSAGES 10
#define MSG_SIZE 128

static char messages[MAX_MESSAGES][MSG_SIZE];
static int head = 0, tail = 0, count = 0;

void ipc_init() {
    head = tail = count = 0;
    printf("[IPC] Initialized\n");
}

int ipc_send(const char *msg) {
    if (count == MAX_MESSAGES) {
        printf("[IPC] Queue full\n");
        return -1;
    }

    strncpy(messages[tail], msg, MSG_SIZE - 1);
    messages[tail][MSG_SIZE - 1] = '\0';

    tail = (tail + 1) % MAX_MESSAGES;
    count++;
    return 0;
}

int ipc_receive(char *buffer) {
    if (count == 0) {
        printf("[IPC] Queue empty\n");
        return -1;
    }

    strncpy(buffer, messages[head], MSG_SIZE);
    head = (head + 1) % MAX_MESSAGES;
    count--;
    return 0;
}

