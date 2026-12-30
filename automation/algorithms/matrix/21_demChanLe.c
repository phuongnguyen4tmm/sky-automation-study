// Đếm số chẵn trong [5, 20] và số lẻ nhỏ hơn 100.
#include <stdio.h>
#include <stdlib.h>

void nhapMaTran(int a[][100], int m, int n){
	printf("Nhap cac phan tu cua ma tran:\n");
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			if(scanf("%d", &a[i][j]) != 1){
				printf("Can nhap so nguyen.\n");
				exit(1);
			}
		}
	}
}

int demChanTrongDoan(int a[][100], int m, int n){
	int dem = 0;
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			int x = a[i][j];
			if(x % 2 == 0 && x >= 5 && x <= 20){
				dem++;
			}
		}
	}
	return dem;
}

int demLeNhoHon100(int a[][100], int m, int n){
	int dem = 0;
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			int x = a[i][j];
			if(x % 2 != 0 && x < 100){
				dem++;
			}
		}
	}
	return dem;
}

void inKetQua(int chan, int le){
	printf("So phan tu chan trong [5, 20]: %d\n", chan);
	printf("So phan tu le nho hon 100: %d\n", le);
}

int main(void){
	int a[100][100];
	int n, m;
	printf("Nhap so hang va so cot: ");
	scanf("%d %d", &m, &n);

	nhapMaTran(a, m, n);
	int chan = demChanTrongDoan(a, m, n);
	int le = demLeNhoHon100(a, m, n);
	inKetQua(chan, le);
	return 0;
}
