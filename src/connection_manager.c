#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <sys/socket.h>
#include <arpa/inet.h>

#include "connection_manager.h"
#include "network_handler.h"

void connection_manager_init(struct Connection *connections, int *maxfd) {
    int i;
    for (i = 0; i < MAX_CONNECTIONS; i++) {
        connections[i].fd = -1;
    }
    *maxfd = 0;
}

void connection_manager_close(struct Connection *conn) {
    close(conn->fd);
    conn->fd = -1;
}
