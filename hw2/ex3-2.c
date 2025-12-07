#include <stdio.h>

void unescape_noob(char a[], char b[]) {
    int x = 0, y = 0;

    while (b[x] != '\0') {
        if (b[x] == '\\') {
            x++;
            if (b[x] == '\0') {
                a[y++] = '\\';
                break;
            }
            switch(b[x]) {
                case 'n': a[y++] = '\n'; break;
                case 't': a[y++] = '\t'; break;
                default:
                    a[y++] = '\\';
                    a[y++] = b[x];
                    break;
            }
        } else {
            a[y++] = b[x];
        }
        x++;
    }

    a[y] = '\0';
}

int main() {
    char s1[] = "Hello\\teveryone\\n";
    char s2[200];

    unescape_noob(s2, s1);

    printf("escaped: %s\n", s1);
    printf("unescaped:%s\n", s2);

    return 0;
}
