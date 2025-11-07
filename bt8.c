#include <stdio.h>

int main() {
    int n, i, j;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int maxCount = 0; 
    int mostFreq = a[0]; 

    for (i = 0; i < n; i++) {
        int count = 0;

        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostFreq = a[i];
        }

    }

    printf("\nPhan tu xuat hien nhieu nhat: %d\n", mostFreq);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

