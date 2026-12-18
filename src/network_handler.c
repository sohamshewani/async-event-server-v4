#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <arpa/inet.h>

#include "network_handler.h"

void network_handler_process(int client_fd, int *maxfd) {
    char buffer[MAX_LINE_SIZE];
    int n;

    n = read(client_fd, buffer, MAX_LINE_SIZE - 1);
    if (n <= 0) {
        // Close the connection if there is no data
        if (n == 0) {
            close(client_fd);
            return;
        }
        perror("read");
        return;
    }

    // Handle the request and send the response
    // For simplicity, just echo back the data
    write(client_fd, buffer, n);
}
