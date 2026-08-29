#include <stdio.h>
#include <stdlib.h>

int main() {
    int requests[] = {98, 183, 37, 122, 14, 65, 67};
    int i,j,n = 7;
    int head = 53;
    int disk_size = 200;
    int total = 0;

    // Sort requests
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (requests[i] > requests[j]) {
                int temp = requests[i];
                requests[i] = requests[j];
                requests[j] = temp;
            }
        }
    }

    printf("C-SCAN Disk Scheduling\n");
    printf("Initial Head Position: %d\n\n", head);

    printf("Seek Sequence: %d", head);

    // Move right
    for (i = 0; i < n; i++) {
        if (requests[i] >= head) {
            total += abs(head - requests[i]);
            head = requests[i];
            printf(" -> %d", head);
        }
    }

    // Move to end of disk
    total += abs(head - (disk_size - 1));
    head = disk_size - 1;
    printf(" -> %d", head);

    // Jump to beginning
    total += disk_size - 1;
    head = 0;
    printf(" -> %d", head);

    // Move right again
    for (i = 0; i < n; i++) {
        if (requests[i] < 53) {
            total += abs(head - requests[i]);
            head = requests[i];
            printf(" -> %d", head);
        }
    }

    printf("\nTotal Head Movement = %d\n", total);

    return 0;
}
