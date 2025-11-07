#include <stdio.h>

int main() {
    int n, i;
    int a[n];

    printf("Nhap so thang: ");
    scanf("%d", &n);

    printf("Nhap gia co phieu tung thang:\n");
    for (i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int giaMua = a[0];
    int thangBan = 2; 
    int loiLo = a[1] - giaMua;
    int hieu = a[i] - giaMua; 

    for (i = 1; i < n; i++) {
        if (hieu > loiLo) { 
            loiLo = hieu;
            thangBan = i + 1;
        }
    }

    printf("\nGia mua: %d (thang 1)\n", giaMua);
    printf("Gia ban tot nhat: %d (thang %d)\n", a[thangBan - 1], thangBan);
    if (loiLo >= 0)
        printf("Ban se lai %d.\n", loiLo);
    else
        printf("Ban se lo %d.\n", -loiLo);

    return 0;
}

