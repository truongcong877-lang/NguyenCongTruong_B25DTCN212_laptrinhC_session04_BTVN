#include<stdio.h>
int main(){
	int chisocu, chisomoi;
	int sodien;
	long tientra;
	printf("Nhap chi so dien cu:");
	scanf("%d",&chisocu);
	printf("Nhap chi so dien moi:");
	scanf("%d",&chisomoi);
	if(chisomoi < chisocu){
		printf("Loi: chi so moi phai lon hon chi so cu!\n");
		return 0;
	}
	sodien = chisomoi - chisocu;
	if(sodien < 50)
	tientra = sodien * 10000;
	else if (sodien < 100)
	tientra = sodien * 15000;
	else if (sodien < 150)
	tientra = sodien * 20000;
	else if (sodien < 200)
	tientra = sodien * 25000;
	else 
	tientra = sodien * 30000;
	printf("\n=====KET QUA====\n");
	printf("So dien tieu thu:%d\n",sodien);
	printf("So tien phai tra:%d\n",tientra);
	return 0;
	
	
}

