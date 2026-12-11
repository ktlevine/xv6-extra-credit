#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void)
{
    uint64 before = getmemsize();

    printf("Initial memory size: %d bytes\n",
           (int)before);

    // Request 4096 additional bytes
    if (sbrk(4096) == (char *)-1) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    uint64 after = getmemsize();

    printf("New memory size: %d bytes\n",
           (int)after);

    printf("Memory increase: %d bytes\n",
           (int)(after - before));

    // Release the additional memory
    if (sbrk(-4096) == (char *)-1) {
        printf("Memory release failed\n");
        exit(1);
    }

    printf("Final memory size: %d bytes\n",
           (int)getmemsize());

    exit(0);
}