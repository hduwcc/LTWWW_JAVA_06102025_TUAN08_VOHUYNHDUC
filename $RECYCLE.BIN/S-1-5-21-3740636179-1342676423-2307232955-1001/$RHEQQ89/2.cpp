#include <stdio.h>
int main(){
	int nam,m,Sn;
	printf("Nhap thang: ");
	scanf("%d",&m);
	printf("Nhap nam: ");
	scanf("%d",&nam);
	switch(m){
	case 1:
		Sn=31;
		break;
	case 4:
		Sn=30;
		break;
	case 2:
		if(nam%4==0 && nam%100!=0|| nam%400==0){
			Sn=29;
			printf("la nam nhuan");
		}
		else
		Sn=28;
		printf("Khong la nam nhuan");
}
printf("Nam %d la nam",nam);
}
