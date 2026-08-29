#include <stdio.h>

int main() {
	int i,j;
    int pages[] = {1, 2, 3, 1, 4, 2};
    int frame[3] = {-1, -1, -1};
    int recent[3] = {0, 0, 0};
    int faults = 0, time = 0;

    for (i = 0; i < 6; i++) {
        int hit = 0;

        // Check page hit
        for (j = 0; j < 3; j++) {
            if (frame[j] == pages[i]) {
                hit = 1;
                recent[j] = ++time;
                break;
            }
        }

        if (!hit) {
            int pos = -1;

            // Find empty frame
            for (j = 0; j < 3; j++) {
                if (frame[j] == -1) {
                    pos = j;
                    break;
                }
            }

            // Replace least recently used page
            if (pos == -1) {
                pos = 0;
                for (j = 1; j < 3; j++) {
                    if (recent[j] < recent[pos])
                        pos = j;
                }
            }

            frame[pos] = pages[i];
            recent[pos] = ++time;
            faults++;
        }
    }

    printf("Total Page Faults = %d\n", faults);

    return 0;
}
