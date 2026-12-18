#ifndef NETWORK_HANDLER_H
#define NETWORK_HANDLER_H

#include <sys/socket.h>
#include <arpa/inet.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "config.h"

void network_handler_process(int client_fd, int *maxfd);

#endif // NETWORK_HANDLER_H