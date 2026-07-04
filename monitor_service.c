#include <stdio.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t running = 1;

void handle_sigint(int sig) {
    printf("\nMonitor Service shutting down safely.\n");
    running = 0;
}

void handle_sigusr1(int sig) {
    printf("System status requested by administrator.\n");
}

void handle_sigterm(int sig) {
    printf("Emergency shutdown signal received.\n");
    exit(0);
}

int main() {
    printf("Monitor Service started. PID = %d\n", getpid());

    signal(SIGINT, handle_sigint);
    signal(SIGUSR1, handle_sigusr1);
    signal(SIGTERM, handle_sigterm);

    while (running) {
        printf("[Monitor Service] System running normally...\n");
        fflush(stdout);
        sleep(5);
    }

    printf("Shutdown complete.\n");
    return 0;
}
