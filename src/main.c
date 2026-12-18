#include <stdio.h>
#include <stdlib.h>
#include <include/config.h>
#include <include/event_loop.h>
#include <include/connection_manager.h>
#include <include/network_handler.h>

int main(int argc, char *argv[])
{
    printf("async-event-server started\n");

    // Initialize configuration
    struct Config config;
    init_config(&config);

    // Initialize event loop
    struct EventLoop loop;
    init_event_loop(&loop, &config);

    // Initialize connection manager
    struct ConnectionManager manager;
    init_connection_manager(&manager, &loop);

    // Initialize network handler
    struct NetworkHandler handler;
    init_network_handler(&handler, &loop);

    // Start event loop
    run_event_loop(&loop);

    return 0;
}