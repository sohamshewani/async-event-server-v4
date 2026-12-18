#ifndef CONNECTION_MANAGER_H
#define CONNECTION_MANAGER_H

#include <sys/socket.h>
#include <stdlib.h>
#include <errno.h>

#include "config.h"

struct Connection;

void connection_manager_init(struct Connection *connections, int *maxfd);
void connection_manager_close(struct Connection *conn);

#endif // CONNECTION_MANAGER_H