#include<stdio.h>
int main(){
	int a;
	printf("Nhap so nguyen:");
	scanf("%d",&a);
	printf("\n=====KET QUA=====\n");
	printf("So nguyen a la:%d\n",a);
	if(a>0){
		printf("So vua nhap la so duong %d",a);
	}else if(a<0){
		printf("So vua nhap la so am %d",a);
	}else{
		printf("So vua nhap la so 0");
	}
	return 0;

}

