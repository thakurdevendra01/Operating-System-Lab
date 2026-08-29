#include <stdio.h>

int main() {
	int i,j;
    int block[3] = {200, 300, 150};
    int process[3] = {120, 140, 100};
    int allocation[3] = {-1, -1, -1};
    int last = 0;

    for (i = 0; i < 3; i++) {
        int count = 0;
        while (count < 3) {
            if (block[last] >= process[i]) {
                allocation[i] = last;
                block[last] -= process[i];
                break;
            }
            last = (last + 1) % 3;
            count++;
        }
    }

    printf("Process\tSize\tBlock\n");
    for (i = 0; i < 3; i++) {
        printf("P%d\t%d\t", i + 1, process[i]);
        if (allocation[i] != -1)
            printf("%d\n", allocation[i] + 1);
        else
            printf("Not Allocated\n");
    }

    return 0;
}
