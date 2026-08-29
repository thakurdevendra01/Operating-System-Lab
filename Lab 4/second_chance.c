#include <stdio.h>

int main() {
	int i,j;
    int pages[] = {1, 2, 3, 4, 1, 5};   // Changed reference string
    int frame[3] = {-1, -1, -1};
    int ref[3] = {0, 0, 0};
    int pointer = 0, faults = 0;

    for (i = 0; i < 6; i++) {
        int hit = 0;

        for (j = 0; j < 3; j++) {
            if (frame[j] == pages[i]) {
                ref[j] = 1;
                hit = 1;
                break;
            }
        }

        if (!hit) {
            while (ref[pointer] == 1) {
                ref[pointer] = 0;
                pointer = (pointer + 1) % 3;
            }

            frame[pointer] = pages[i];
            ref[pointer] = 1;
            pointer = (pointer + 1) % 3;
            faults++;
        }
    }

    printf("Total Page Faults = %d\n", faults);

    return 0;
}
