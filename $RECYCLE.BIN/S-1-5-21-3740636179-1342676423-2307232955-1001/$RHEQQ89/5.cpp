#include <stdio.h>
int main(){
	int x=5,y=3;
	int result=(x>y)&& (x%2==1);
	printf("Ket qua logic:%d\n",result);
	printf("Ket qua so sanh:%d",x!=y);
	return 0;
}
