#include <stdio.h>

int main() {
    char arr[5][50] = {"apple", "banana", "cherry", "mango", "orange"};
    char input[50];
    int i, j, found = 0, same;

    printf("Nhap chuoi can tim: ");
    gets(input); 

    for (i = 0; i < 5; i++) {
        same = 1; 
        for (j = 0; arr[i][j] != '\0' || input[j] != '\0'; j++) {
            if (arr[i][j] != input[j]) {
                same = 0; 
                break;
            }
        }

        if (same == 1) {
            printf("Tim thay %s tai vi tri %d\n", input, i);
            found = 1;
            break; 
        }
    }

    if (found == 0) {
        printf("Khong tim thay %s trong mang.\n", input);
    }

    return 0;
}

