#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/select.h>

#include "event_loop.h"
#include "connection_manager.h"
#include "network_handler.h"

void event_loop_init(struct epoll_event *events, int event_count, int *epollfd) {
    *epollfd = epoll_create(event_count);
    if (*epollfd == -1) {
        perror("epoll_create");
        exit(EXIT_FAILURE);
    }
}

void event_loop_run(int epollfd, int *connections, int *maxfd) {
    struct epoll_event events[MAX_EVENTS];
    int n;

    while (1) {
        n = epoll_wait(epollfd, events, MAX_EVENTS, -1);
        if (n == -1) {
            perror("epoll_wait");
            break;
        }

        for (int i = 0; i < n; i++) {
            if (events[i].events & EPOLLIN) {
                int client_fd = events[i].data.fd;
                network_handler_process(client_fd, maxfd);
            }
        }
    }
}
