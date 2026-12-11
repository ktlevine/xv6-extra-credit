#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void)
{
    for (int i = 0; i < 3; i++) {
        int pid = fork();

        if (pid == 0) {
            printf("Process %d started\n", getpid());

            for (int j = 0; j < 5; j++) {
                for (volatile int k = 0; k < 20000000; k++);

                printf("Process %d: Step %d\n", getpid(), j + 1);
            }

            printf("Process %d finished\n", getpid());
            exit(0);
        }

        if (pid < 0)
            exit(1);
    }

    for (int i = 0; i < 3; i++)
        wait(0);

    exit(0);
}
