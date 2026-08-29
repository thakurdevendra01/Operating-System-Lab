//  Program to simulate disk scheduling algorithms : FCFS , SSTF, SCAN , C-Scan , Look and  C-look.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int requests[] = {98, 183, 37, 122, 14, 65, 67};
    int i,j,n = 7;
    int head = 53;
    int total = 0;

    printf("FCFS Disk Scheduling\n");
    printf("Request Queue: 98 183 37 122 14 65 67\n");
    printf("Initial Head Position: %d\n\n", head);

    printf("Seek Sequence: %d", head);

    for (i = 0; i < n; i++)
    {
        total += abs(head - requests[i]);
        head = requests[i];
        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement = %d\n", total);

    return 0;
}
