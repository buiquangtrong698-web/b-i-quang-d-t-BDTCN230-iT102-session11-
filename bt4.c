#include <stdio.h>
int main (){
	int i , j , a[5] = { 1 , 3 , 5 , 8 , 6} , temp;
	for(i = 0 ; i < 5-1 ; i++){
		for(j = 0 ; j < 5 - i - 1 ; j++){
			if (a[j] > a[j+1]){
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	printf("Mang sau khi sap xep la:\n");
	for(i = 0 ; i < 5 ; i++){
		printf("%d " , a[i]);
	}
	
	return 0;
}
