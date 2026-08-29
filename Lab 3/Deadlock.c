#include <stdio.h>

int main()
{
    int n, i, count = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int alloc[n], max[n], need[n], finish[n], safe[n];

    int available;

    printf("Enter Allocation for each process:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &alloc[i]);

    printf("Enter Maximum Need for each process:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &max[i]);

    printf("Enter Available Resource Instances: ");
    scanf("%d", &available);

    // Calculate Need
    for(i = 0; i < n; i++)
    {
        need[i] = max[i] - alloc[i];
        finish[i] = 0;
    }

    while(count < n)
    {
        int found = 0;

        for(i = 0; i < n; i++)
        {
            if(!finish[i] && need[i] <= available)
            {
                available += alloc[i];
                safe[count++] = i;
                finish[i] = 1;
                found = 1;
            }
        }

        if(!found)
        {
            printf("\nSystem is NOT in Safe State.\n");
            return 0;
        }
    }

    printf("\nSystem is in Safe State.\n");
    printf("Safe Sequence: ");

    for(i = 0; i < n; i++)
        printf("P%d ", safe[i]);

    printf("\n");

    return 0;
}
