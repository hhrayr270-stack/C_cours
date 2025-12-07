#include <stdio.h>

int main() {
    int ch, currLen = 0;
    int lenCounts[20];
    int idx, star;

    for (idx = 0; idx < 20; idx++)
        lenCounts[idx] = 0;

    while ((ch = getchar()) != EOF) {
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            if (currLen > 0 && currLen < 20) {
                lenCounts[currLen]++;
                currLen = 0;
            }
        } else {
            currLen++;
        }
    }

    printf("Word length histogram:\n");
    for (idx = 1; idx < 20; idx++) {
        if (lenCounts[idx] > 0) {
            printf("%2d: ", idx);
            for (star = 0; star < lenCounts[idx]; star++)
                printf("*");
            printf("\n");
        }
    }

    return 0;
}
