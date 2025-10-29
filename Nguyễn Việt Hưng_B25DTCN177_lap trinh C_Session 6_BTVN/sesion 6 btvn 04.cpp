#include <stdio.h>

int main () {
	int n,i;
	int arr [100];
	
	printf("nhap so phan tu trong mang:");
	scanf("%d,",&n);
	for (i = 0;i<n;i++){
		printf("nhap phan tu thu %d:",i+1);
		scanf("%d",&arr[i]);
	}
	printf("\nMang vua nhap la:");
	for (i = 0;i<n;i++){
		printf("%d ",arr[i]);
	}
	return 0;
}
