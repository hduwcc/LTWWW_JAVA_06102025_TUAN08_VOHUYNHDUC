#include <stdio.h>
int main(){
	int skw,TT;
	printf("Nhap so skw:");
	scanf("%d",&skw);
	if(skw<=100){
		TT=skw*950;
	}
	if(skw<=150){
		TT=100*950+(skw-100)*1250;
	}
	if(skw<=200){
	    TT=100*950+50*1250+(skw-150)*1350;
	}
	    else {
	    TT=100*950+50*1250+50*1350+(skw-200)*1550;
	}
	printf("Tong tien khi tieu thu %d kw la:%d",skw,TT);
	return 0; 
}
