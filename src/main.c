/* src/main.c */
#include <event.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/time.h>

int main() {
    // Example main function for the async-epoll-kqueue-system
    event_t *event = event_new(NULL, -1, EV_PERSIST, callback, NULL);
    if (!event) {
        perror("Failed to create event");
        return EXIT_FAILURE;
    }

    event_add(event, NULL);

    int ret = event_dispatch();
    if (ret == -1) {
        perror("Failed to dispatch events");
        return EXIT_FAILURE;
    }

    event_free(event);

    return EXIT_SUCCESS;
}

void callback(int fd, short events, void *arg) {
    // Callback function for the event
    printf("Callback called with fd %d and events %d\n", fd, events);
}
