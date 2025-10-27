#include <stdio.h>

int main (){
	int nam ;
	printf("nhap so nam :");
	scanf("%d",&nam );
	
	if ((nam%4==0&&nam% 100 !=0)||(nam%400==0)){
		printf("la nam nhuan %d\n ",nam);
		
	}else
	printf("khong phai la nam nhuan %d\n",nam );
	return 0;
}
