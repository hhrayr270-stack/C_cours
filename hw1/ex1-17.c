#include <stdio.h>
#define BUFFER_SIZE 1000
#define THRESHOLD 80

int read_line(char buffer[], int maxlen);

int main() {
    char inputBuf[BUFFER_SIZE];
    int currLen;

    while ((currLen = read_line(inputBuf, BUFFER_SIZE)) > 0) {
        if (currLen > THRESHOLD) {
            printf("%s", inputBuf);
        }
    }
    return 0;
}

int read_line(char buffer[], int maxlen) {
    int ch, index;
    for (index = 0; index < maxlen - 1 && (ch = getchar()) != EOF && ch != '\n'; ++index) {
        buffer[index] = ch;
    }
    if (ch == '\n') {
        buffer[index] = ch;
        ++index;
    }
    buffer[index] = '\0';
    return index;
}
