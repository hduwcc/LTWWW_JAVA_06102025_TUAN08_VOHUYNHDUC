#include <stdio.h>
int main(){
	int n,i,S1,S2,S3,S4;
	printf("Nhapn: ");
	scanf("%d",&n);
	for(int i=0;i<=n;i++){
		S1+=i;
		if(i%2==0) S2+=i;
		if(i%3==0) S3+=i;
		if(i%2==1) S4=S4+i*i;
	}
	printf("\nTong cac so tu 1 den %d la:%d",n,S1);
	printf("\nTong cac so chan be hon hoac bang %d la:%d",n,S2);
	printf("\nTong cac so tu nhien chia het cho 3 va <= %d la:%d",n,S3);
	printf("\nBinh phuong cac so le tu 1 den %d la:%d ",n,S4);
}
