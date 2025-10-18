#include<stdio.h>
int main(){
	int a;
	printf("Nhap so nguyen: ");
	scanf("%d",&a);
	printf("\n=====KET QUA=====\n");
	if (a % 2 ==0){
		printf("Day la so chan %d\n",a);
	}else{
		printf("Day la so le %d\n",a);
	}
	return 0;

}

