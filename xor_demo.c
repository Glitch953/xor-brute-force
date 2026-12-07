// C version of the xor brute force, so it can run without python
// usage: ./xor_demo            (uses built-in example data)
//        ./xor_demo data.txt   (reads numbers from a file, one per line)

#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    int data[1000];
    int n = 0;

    if (argc > 1) {
        FILE *f = fopen(argv[1], "r");
        if (f == NULL) {
            printf("can't open %s\n", argv[1]);
            return 1;
        }
        while (n < 1000 && fscanf(f, "%d", &data[n]) == 1) {
            n++;
        }
        fclose(f);
    } else {
        // same numbers as data.txt
        int example[] = {71, 75, 70, 93, 75, 88, 79};
        n = sizeof(example) / sizeof(example[0]);
        for (int i = 0; i < n; i++) data[i] = example[i];
    }

    for (int key = 0; key < 256; key++) {
        char result[1001];
        int ok = 1;
        for (int i = 0; i < n; i++) {
            int c = data[i] ^ key;
            if (c < 32 || c > 126) {
                ok = 0;
                break;
            }
            result[i] = (char)c;
        }
        result[n] = '\0';
        if (ok && n > 0) {
            printf("%d %s\n", key, result);
        }
    }
    return 0;
}
