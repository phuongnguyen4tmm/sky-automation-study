// Kiểm tra xem ma trận có những hàng nào có tổng bằng nhau hay không.
// Tính tổng từng hàng, rồi xem có ít nhất 2 hàng nào có tổng bằng nhau không
#include <stdio.h>

int kiemTraTongHangBangNhau(int a[][100], int m, int n){
	long long tongHang[100];

	for(int i = 0; i < m; i++){
		long long sum = 0;
		for(int j = 0; j < n; j++){
			sum += a[i][j];
		}
		tongHang[i] = sum;
	}

	for(int i = 0; i < m; i++){
		for(int j = i + 1; j < m; j++){
			if(tongHang[i] == tongHang[j]){
				return 1;
			}
		}
	}
	return 0;
}

int main(void){
	int a[100][100], m = 0, n = 0;
	printf("Nhap so hang va so cot: ");
	scanf("%d%d", &m, &n);

	printf("Nhap cac phan tu cua ma tran:\n");
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			scanf("%d", &a[i][j]);
		}
	}

	if(kiemTraTongHangBangNhau(a, m, n)){
		printf("Co it nhat hai hang co tong bang nhau.\n");
	}else{
		printf("Khong co hai hang nao co tong bang nhau.\n");
	}
	return 0;
}


