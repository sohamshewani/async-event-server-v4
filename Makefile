all: 
	make build

build: 
	gcc -o async-event-server src/main.c src/event_loop.c src/connection_manager.c src/network_handler.c -Iinclude -lm

run: 
	./async-event-server

test: 
	make test

integration-test: 
	make integration-test

clean:
	rm -f async-event-server
	make clean-src

clean-src:
	make -C src clean
