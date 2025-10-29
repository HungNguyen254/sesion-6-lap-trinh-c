#include <stdio.h>

int main () {
	//Khai bao va khoi tao gia tri
	int a = 3;
	int b = 4;
	int c = 5;
	int d = 7;
	
	// Tinh gia tri cua bieu thuc
	int giatri = a*b-2*c+3*(a-b);
	
	//In ra ket qua
	printf("ket qua cua bieu thuc la %d",giatri);
	
	return 0;
}
