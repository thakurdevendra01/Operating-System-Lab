#include <stdio.h>
#include <stdlib.h>

int main() {
    int requests[] = {98, 183, 37, 122, 14, 65, 67};
    int visited[7] = {0};
    int i,j,n = 7;
    int head = 53;
    int total = 0;
    int count;

    printf("SSTF Disk Scheduling\n");
    printf("Request Queue: 98 183 37 122 14 65 67\n");
    printf("Initial Head Position: %d\n\n", head);

    printf("Seek Sequence: %d", head);

    for (count = 0; count < n; count++) {
        int min = 9999;
        int index = -1;

        for (i = 0; i < n; i++) {
            if (!visited[i]) {
                int distance = abs(head - requests[i]);

                if (distance < min) {
                    min = distance;
                    index = i;
                }
            }
        }

        visited[index] = 1;
        total += abs(head - requests[index]);
        head = requests[index];

        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement = %d\n", total);

    return 0;
}
