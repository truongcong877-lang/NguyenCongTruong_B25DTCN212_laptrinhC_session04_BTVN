#include<stdio.h>
int main(){
	int a;
	printf("Nhap mot so nguyen:");
	scanf("%d",&a);
	printf("\n=====KET QUA=====\n");
	printf("So vua nhap:%d\n",a);
	if(a % 3 ==0 && a % 5 ==0){
		printf("So vua nhap chia het cho ca 3 va 5 %d\n");
	}else if(a % 3 == 0){
		printf("So vua nhap chia het cho 3 %d\n");
	}else if(a % 5 == 0){
		printf("So vua nhap chia het cho 5 %d\n");
	}else{
		printf("So vua nhap khong chia het cho 3 va 5!");
	}
	return 0;
	
}

