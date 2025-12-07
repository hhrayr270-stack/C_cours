#include <stdio.h>
#define BUFSIZE 1000

int fetch_line(char buf[], int maxlen) {
    int ch, pos = 0;
    while (pos < maxlen - 1 && (ch = getchar()) != EOF && ch != '\n') {
        buf[pos++] = ch;
    }
    if (ch == '\n') {
        buf[pos++] = ch;
    }
    buf[pos] = '\0';
    return pos;
}

void flip_string(char str[]) {
    int left = 0, right = 0;
    char swapper;

    while (str[right] != '\0')
        right++;
    right--;

    if (str[right] == '\n')
        right--;

    while (left < right) {
        swapper = str[left];
        str[left] = str[right];
        str[right] = swapper;
        left++;
        right--;
    }
}

int main() {
    char buffer[BUFSIZE];
    int length;

    while ((length = fetch_line(buffer, BUFSIZE)) > 0) {
        flip_string(buffer);
        printf("%s", buffer);
    }
    return 0;
}
