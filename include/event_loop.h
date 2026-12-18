#ifndef EVENT_LOOP_H
#define EVENT_LOOP_H

#include <sys/epoll.h>
#include <fcntl.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "connection_manager.h"
#include "network_handler.h"

void event_loop_init(struct epoll_event *events, int event_count, int *epollfd);
void event_loop_run(int epollfd, int *connections, int *maxfd);

#endif // EVENT_LOOP_H