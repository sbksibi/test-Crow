#include <cstdio>
#include <cstdlib>
#include <sys/socket.h>

static void run_hook(int fd) {
    char hook[128];
    char command[256];
    ssize_t got = recv(fd, hook, sizeof(hook) - 1, 0);
    if (got <= 0) return;
    hook[got] = '\0';
    snprintf(command, sizeof(command), "/usr/local/bin/hook %s", hook);
    std::system(command);
}
