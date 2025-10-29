#include <stdio.h>

int main () {
	int arr [5] = {2,6,8,18,20};
	int i, sochan = 0;
	printf("Cac phan tu chan trong mang la:");
	for (i = 0; i<5;i++) {
		if (arr [i]%2==0){
		
		printf("%d,",arr[i]);
		sochan = 1;
		}
	}
	if (!sochan) {
		printf("\Mang khong co chua so chan");
	}
	return 0;
}

