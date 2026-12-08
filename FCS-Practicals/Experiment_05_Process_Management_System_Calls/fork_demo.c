#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
pid_t pid;

// Fork a new process
pid = fork();

if (pid < 0) {
// Error occurred
perror("fork");
exit(EXIT_FAILURE);
} else if (pid == 0) {
// Child process
printf("Child process created with PID: %d\n", getpid());

// Execute a new program using execlp (example: ls command)
printf("Executing ls command in the child process...\n");
execlp("ls", "ls", "-l", NULL);

// If execvp returns, it means an error occurred
perror("execlp");
exit(EXIT_FAILURE);
} else {
// Parent process
printf("Parent process with PID: %d\n", getpid());

// Wait for the child process to complete
printf("Waiting for child process to complete...\n");
wait(NULL);

printf("Child process has completed.\n");
}

return 0;
}