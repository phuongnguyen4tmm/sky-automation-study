//Tìm phần tử lớn nhất của từng cột.
#include <stdio.h>

void timMaxTungCot(int a[][100], int m, int n){
	for(int j = 0; j < n; j++){
		int max = a[0][j];
		for(int i = 1; i < m; i++){
			if(a[i][j] > max){
				max = a[i][j];
			}
		}
		printf("Max cot %d la: %d\n", j + 1, max);
	}
}

int nhap(int a[][100], int m, int n){
	printf("Nhap cac phan tu cua ma tran:\n");
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			int soDaNhap = scanf("%d", &a[i][j]);
			if(soDaNhap != 1){
				printf("Can nhap so nguyen.\n");
				return 0;
			}
		}
	}

	return 1;
}

int main(void){
	int a[100][100], m, n;
	printf("Nhap hang & cot: ");
	scanf("%d%d", &m, &n);

	if(nhap(a, m, n) == 0){
		return 1;
	}
	timMaxTungCot(a, m, n);
	return 0;
}
