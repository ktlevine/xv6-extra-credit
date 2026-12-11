#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void)
{
    int requests[] = {262144, 524288, 524288};

    for (int i = 0; i < 3; i++) {
        printf("Requesting %d bytes...\n", requests[i]);

        if (sbrk(requests[i]) == (char *)-1) {
            printf("Allocation rejected\n");
        } else {
            printf("Allocation successful\n");
        }
    }

    exit(0);
}
