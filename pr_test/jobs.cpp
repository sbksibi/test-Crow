// A job runner started by inetd, written with the C library's C++ names.
#include <cstdio>
#include <cstdlib>

void run_named_job() {
    char name[64];
    std::fgets(name, sizeof(name), stdin);
    char command[128];
    std::snprintf(command, sizeof(command), "/usr/local/bin/job %s", name);
    std::system(command);
}

void run_numbered_job() {
    char text[16];
    std::fgets(text, sizeof(text), stdin);
    char command[128];
    std::snprintf(command, sizeof(command), "/usr/local/bin/job %d", std::atoi(text));
    std::system(command);
}

int main() {
    run_named_job();
    run_numbered_job();
    return 0;
}
