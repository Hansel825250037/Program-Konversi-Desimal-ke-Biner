#include <stdio.h>

int main() {
    int desimal, biner[32];
    int i = 0;

    printf("Masukkan angka desimal: ");
    scanf("%d", &desimal);

    int temp = desimal;

    while (temp > 0) {
        biner[i] = temp % 2;
        temp = temp / 2;
        i++;
    }

    printf("Angka Biner dari %d adalah: ", desimal);
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", biner[j]);
    }
    printf("\n");

    return 0;
}
