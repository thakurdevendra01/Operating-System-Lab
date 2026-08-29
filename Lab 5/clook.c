#include <stdio.h>
#include <stdlib.h>

int main() {
    int requests[] = {98, 183, 37, 122, 14, 65, 67};
    int i,j,n = 7;
    int head = 53;
    int total = 0;
    int first_left;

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

    printf("C-LOOK Disk Scheduling\n");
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

    // Find first request on the left
    first_left = 0;

    while (first_left < n && requests[first_left] < 53)
        first_left++;

    // Jump to smallest request
    if (first_left > 0) {
        total += abs(head - requests[0]);
        head = requests[0];
        printf(" -> %d", head);

        // Continue moving right
        for (i = 1; i < first_left; i++) {
            total += abs(head - requests[i]);
            head = requests[i];
            printf(" -> %d", head);
        }
    }

    printf("\nTotal Head Movement = %d\n", total);

    return 0;
}
