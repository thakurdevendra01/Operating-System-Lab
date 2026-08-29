#include <stdio.h>

int main() {
	int i,j;
    int block[3] = {300, 150, 200};
    int process[3] = {140, 180, 100};
    int allocation[3] = {-1, -1, -1};

    for (i = 0; i < 3; i++) {
        int best = -1;

        for (j = 0; j < 3; j++) {
            if (block[j] >= process[i]) {
                if (best == -1 || block[j] < block[best])
                    best = j;
            }
        }

        if (best != -1) {
            allocation[i] = best;
            block[best] -= process[i];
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
