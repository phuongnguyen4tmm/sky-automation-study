// Tính trung bình cộng các số lẻ dưới đường chéo phụ.
#include <stdio.h>

void nhapMaTran(int a[][100], int m, int n){
	printf("Nhap ma tran:\n");
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			scanf("%d", &a[i][j]);
		}
	}
}

void inKetQua(double tong, int dem){
	if(dem == 0){
		printf("Khong co so le duoi duong cheo phu\n");
	}else{
		printf("tbc: %.2f\n", tong / dem);
	}
}

void tinhVaInTrungBinh(int a[][100], int n){
	double tong = 0;
	int dem = 0;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			if(i + j > n - 1 && a[i][j] % 2 != 0){
				tong += a[i][j];
				dem++;
			}
		}
	}

	inKetQua(tong, dem);
}

int main(void){
	int a[100][100];
	int n = 0;
	printf("Nhap cap ma tran vuong: ");
	scanf("%d", &n);

	nhapMaTran(a, n, n);
	tinhVaInTrungBinh(a, n);
	return 0;
}
