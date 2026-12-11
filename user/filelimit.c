#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fcntl.h"
#include "user/user.h"

int main(void)
{
    char buffer[1024];

    memset(buffer, 'A', sizeof(buffer));

    int fd = open("testfile.txt",
                  O_CREATE | O_WRONLY | O_TRUNC);

    if (fd < 0) {
        printf("Could not open file\n");
        exit(1);
    }

    for (int i = 0; i < 6; i++) {
        printf("Writing block %d...\n", i + 1);

        if (write(fd, buffer, sizeof(buffer)) < 0) {
            printf("Write rejected\n");
        } else {
            printf("Write successful\n");
        }
    }

    close(fd);
    exit(0);
}
