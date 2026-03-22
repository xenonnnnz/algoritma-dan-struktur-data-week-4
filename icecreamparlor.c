#include <stdio.h>

int main() {
    int m = 4;
    int harga[] = {1, 4, 5, 3, 2};
    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (harga[i] + harga[j] == m) {
                printf("%d %d\n", i + 1, j + 1);
                return 0;
            }
        }
    }

    return 0;
}