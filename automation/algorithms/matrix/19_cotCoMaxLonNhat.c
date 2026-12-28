// Tìm max từng cột và các cột có max lớn nhất
#include <stdio.h>

void nhapMaTran(int a[][100], int m, int n){
	printf("Nhap cac phan tu cua ma tran:\n");
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			scanf("%d", &a[i][j]);
		}
	}
}

void timMaxTungCot(int a[][100], int m, int n, int maxCot[]){
	for(int j = 0; j < n; j++){
		maxCot[j] = a[0][j];
		for(int i = 1; i < m; i++){
			if(a[i][j] > maxCot[j]){
				maxCot[j] = a[i][j];
			}
		}
		printf("Max cot %d la: %d\n", j + 1, maxCot[j]);
	}
}

void inCotCoMaxLonNhat(int maxCot[], int n){
	int lonNhat = maxCot[0];
	for(int j = 1; j < n; j++){
		if(maxCot[j] > lonNhat){
			lonNhat = maxCot[j];
		}
	}

	printf("Cac cot co max lon nhat (%d):", lonNhat);
	for(int j = 0; j < n; j++){
		if(maxCot[j] == lonNhat){
			printf(" %d", j + 1);
		}
	}
	printf("\n");
}

int main(void){
	int a[100][100], maxCot[100];
	int m = 0, n = 0;
	printf("Nhap so hang va so cot: ");
	scanf("%d%d", &m, &n);

	nhapMaTran(a, m, n);
	timMaxTungCot(a, m, n, maxCot);
	inCotCoMaxLonNhat(maxCot, n);
	return 0;
}
