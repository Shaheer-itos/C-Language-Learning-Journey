#include <stdio.h>

int main() {

    // For Loop
    for (int i = 1; i <= 10; i++) {
        printf("Aptech %d\n", i);
    }

    // While Loop
    int j = 1;
    while (j <= 10) {
        printf("Aptech while Loop %d\n", j);
        j++;
    }

    // Do While Loop
    int k = 1;
    do {
        printf("Aptech do while Loop %d\n", k);
        k++;
    } while (k <= 10);

    return 0;
}
