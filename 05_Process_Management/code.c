wait(). Study parent–child relationships and process lifecycle behaviour in Linux.
#include <stdio.h>      // For printf() and perror()
#include <stdlib.h>     // For exit() and EXIT_FAILURE
#include <unistd.h>     // For fork(), getpid(), and getppid()
#include <sys/types.h>  // For pid_t

int main() {
    } else if (pid == 0) {
        printf("[CHILD]  PID: %d | Parent PID (PPID): %d\n", getpid(), getppid());
    } else {
        printf("[PARENT] PID: %d | Spawned Child PID: %d\n", getpid(), pid);
    }
    return 0;
}
gcc -Wall fork_demo.c -o fork_demo
#include <stdio.h>      // For printf() and perror()
#include <stdlib.h>     // For exit() and EXIT_FAILURE

#include <unistd.h>     // For fork() and execlp()
#include <sys/types.h>  // For pid_t
int main() {
    } else if (pid == 0) {
        printf("[CHILD] Replacing process image with 'ls -l'...\n");
        execlp("ls", "ls", "-l", NULL);
    } else {
        printf("[PARENT] Child spawned. Parent continuing execution...\n");
    }
    return 0;
}
gcc -Wall exec_demo.c -o exec_demo

#include <stdio.h>      // For printf() and perror()
#include <stdlib.h>     // For exit() and EXIT_FAILURE
#include <unistd.h>     // For fork() and sleep()
#include <sys/types.h>  // For pid_t
#include <sys/wait.h>   // For wait(), WIFEXITED(), and WEXITSTATUS()
int main() {
    } else if (pid == 0) {
        printf("[CHILD] Working... sleeping for 2 seconds.\n");
        printf("[CHILD] Exiting with status code 42.\n");

    } else {
        printf("[PARENT] Waiting for child (PID: %d) to complete...\n", pid);
            printf("[PARENT] Child PID %d finished normally with exit code: %d\n",
        }
    }
    return 0;
}Compile and run:
gcc -Wall wait_demo.c -o wait_demo
