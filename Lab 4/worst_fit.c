#include <stdio.h>

int main() {
	int i,j;
    int block[3] = {250, 400, 150};
    int process[3] = {100, 180, 120};
    int allocation[3] = {-1, -1, -1};

    for (i = 0; i < 3; i++) {
        int worst = -1;

        for (j = 0; j < 3; j++) {
            if (block[j] >= process[i]) {
                if (worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }

        if (worst != -1) {
            allocation[i] = worst;
            block[worst] -= process[i];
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
