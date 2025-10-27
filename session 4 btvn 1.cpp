#include <stdio.h>

int main(){
	int n;
	printf("nhap so nguyen n:");
	scanf ("%d", &n);
	
	if (n>0){
		printf("nguyen duong \n");
		
	} else if (n<0){
	printf("nguyen am \n");
	}
	return 0;
}
