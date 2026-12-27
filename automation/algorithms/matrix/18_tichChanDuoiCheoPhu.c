//Tính tích các phần tử chẵn nằm phía dưới đường chéo phụ.
#include <stdio.h>

int nhapMaTran(int a[][100], int n){
	printf("Nhap cac phan tu cua ma tran:\n");
	for(int i = 0; i < n; i++){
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

long long tinhTichChanDuoiCheoPhu(int a[][100], int n){
	long long tich = 1;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			if(i + j > n - 1 && a[i][j] % 2 == 0){
				tich = tich * a[i][j];
			}
		}
	}
	return tich;
}

void inKetQua(long long tich){
	// tich ban dau la 1 nen neu da nhan voi so chan thi tich phai chan
	if(tich == 1){
		printf("Khong co so chan duoi duong cheo phu\n");
	}else{
		printf("Tich cac so chan duoi duong cheo phu la: %lld\n", tich);
	}
}

int main(void){
	int a[100][100];
	int n;
	printf("Nhap cap ma tran: ");
	int soDaNhap = scanf("%d", &n);
	if(soDaNhap != 1){
		printf("Can nhap so nguyen\n");
		return 1;
	}
	if(nhapMaTran(a, n) == 0){
		return 1;
	}
	long long tich = tinhTichChanDuoiCheoPhu(a, n);
	inKetQua(tich);
	return 0;
}
