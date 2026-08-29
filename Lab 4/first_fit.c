#include <stdio.h>

int main() {
	int i,j;
    int block[3] = {100, 500, 200};
    int process[3] = {90, 150, 180};
    int allocation[3] = {-1, -1, -1};

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (block[j] >= process[i]) {
                allocation[i] = j;
                block[j] -= process[i];
                break;
            }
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
