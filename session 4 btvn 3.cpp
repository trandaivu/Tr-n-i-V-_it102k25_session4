#include <stdio.h>

int main (){
	int n;
	printf("nhap so nguyen n:");
	scanf("%d,&n");
	
	if (n%3==0&&n%5==0){
		printf("chia het cho 3 va 5 \n");
		
	}else if (n%5==0){
		printf("chia het cho 5 \n");
		
	}else if (n%3==0){
		printf ("chia het cho ca 3 \n");
		
	}else {
		printf ("khong chia het cho ca 3 va 5 \n");
	}
	
	return 0;
	
}
