#include <stdio.h>

int main() {
	int i,j;
    int pages[] = {1, 2, 3, 4, 5, 6, 7, 8};   // 8 page references
    int frame[3] = {-1, -1, -1};
    int freq[3] = {0, 0, 0};
    int faults = 0;

    for (i = 0; i < 8; i++) {
        int hit = 0;

        // Check page hit
        for (j = 0; j < 3; j++) {
            if (frame[j] == pages[i]) {
                freq[j]++;
                hit = 1;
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

            // Find Least Frequently Used page
            if (pos == -1) {
                pos = 0;
                for (j = 1; j < 3; j++) {
                    if (freq[j] < freq[pos])
                        pos = j;
                }
            }

            frame[pos] = pages[i];
            freq[pos] = 1;
            faults++;
        }
    }

    printf("Total Page Faults = %d\n", faults);

    return 0;
}
