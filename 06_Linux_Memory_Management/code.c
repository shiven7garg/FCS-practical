free and vmstat.
free Command
free [OPTIONS]
vmstat Command
vmstat [INTERVAL] [COUNT]
# Sample: Print 5 updates at 1-second intervals
vmstat 1 5
free
malloc(size_t size):
# View human-readable memory distribution
free -h
# Monitor virtual memory activity (1-second intervals for 3 seconds)
vmstat 1 3
#include <stdio.h> // For printf()
#include <unistd.h> // For sbrk()
#include <stdint.h> // For intptr_t
int main() {
    printf("[START] Current Program Break: %p\n", current_brk);
    printf("[AFTER sbrk(+128KB)]\n");

    printf("  Previous Break : %p\n", previous_brk);
    printf("  New Break      : %p\n", new_brk);
    printf("  Address Offset : %ld bytes\n", (char *)new_brk - (char *)previous_brk);
    sbrk(-increment);
    printf("[RESTORED] Program Break: %p\n", sbrk(0));
    return 0;
}
#include <stdio.h>   // For printf() and perror()
#include <stdlib.h>  // For malloc(), free(), size_t, and NULL
#include <unistd.h>  // For getpid()
#include <malloc.h>  // For mallopt() and M_MMAP_THRESHOLD
int main() {
    printf("PID: %d\n\n", getpid());
    printf("1. Requesting Small Allocation (%zu bytes)...\n", small_size);
        return 1;
    }
    printf("   Address: %p (Allocated via Heap/brk)\n\n", small_ptr);
    printf("2. Requesting Large Allocation (%zu bytes)...\n", large_size);
        free(small_ptr);
        return 1;
    }
    printf("   Address: %p (Allocated via mmap)\n\n", large_ptr);
    printf("3. Freeing Small Allocation...\n");
    free(small_ptr); // Returned to malloc pool (brk unchanged)

    printf("4. Freeing Large Allocation...\n");
    free(large_ptr); // Returned immediately to OS via munmap()
    return 0;
}
#include <stdio.h>   // For printf(), getchar(), and perror()
#include <stdlib.h>  // For malloc(), free(), and size_t
#include <string.h>  // For memset()
#include <unistd.h>  // For getpid()
int main() {
    printf("Process PID: %d\n", getpid());
    printf("Press ENTER to allocate virtual memory...");
        return 1;
    }

    printf("[MALLOC COMPLETE] Allocated 100MB Virtual Memory.\n");
    printf("Press ENTER to touch physical memory (trigger page faults)...");
    printf("[TOUCH COMPLETE] Written to 100MB Physical Memory.\n");
    printf("Press ENTER to exit...");
    free(buffer);
    return 0;
}
