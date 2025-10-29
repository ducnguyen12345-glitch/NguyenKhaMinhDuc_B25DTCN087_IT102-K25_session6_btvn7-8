#include <stdio.h>

int main(){
	int a, b;
	printf("Nhap so nguyen duong thu nhat: ");
	scanf("%d",&a);
	printf("Nhap so nguyen duong thu hai: ");
	scanf("%d",&b);
	
	if(a<=0||b<=0){
		printf("Hay nhap lai so nguyen duong (> 0)");
		return 1;
	}
	int x = a;
	int y = b;
	while(y!=0){
		int r = x%y;
		x = y;
		y = r;
	}
	int bcnn = (a/x)*b;
	printf("BCNN(%d,%d)=%d\n", a, b, bcnn);
	return 0;
}

