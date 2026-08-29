#include <stdio.h>

int main() {
	int i,j;
    int pages[] = {1, 2, 3, 4, 2, 1};
    int frame[3] = {-1, -1, -1};
    int faults = 0;

    for (i = 0; i < 6; i++) {
        int hit = 0;

        // Check page hit
        for (j = 0; j < 3; j++) {
            if (frame[j] == pages[i]) {
                hit = 1;
                break;
            }
        }

        if (!hit) {
            int pos = -1;

            // Empty frame available
            for (j = 0; j < 3; j++) {
                if (frame[j] == -1) {
                    pos = j;
                    break;
                }
            }

            // Find optimal page to replace
            if (pos == -1) {
                int farthest = -1;

                for (j = 0; j < 3; j++) {
                    int k;
                    for (k = i + 1; k < 6; k++) {
                        if (frame[j] == pages[k])
                            break;
                    }

                    if (k == 6) {
                        pos = j;
                        break;
                    }

                    if (k > farthest) {
                        farthest = k;
                        pos = j;
                    }
                }
            }

            frame[pos] = pages[i];
            faults++;
        }
    }

    printf("Total Page Faults = %d\n", faults);

    return 0;
}
