// Tìm số chẵn lớn nhất phía trên đường chéo chính
#include <stdio.h>

void nhapMaTran(int a[][100], int n){
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			scanf("%d", &a[i][j]);
		}
	}
}

int timMaxChan(int a[][100], int n){
	int max = 1;
	for(int i = 0; i < n; i++){
		for(int j = i + 1; j < n; j++){
			int x = a[i][j];
			if(x % 2 == 0 && (max == 1 || x > max)){
				max = x;
			}
		}
	}
	return max;
}

void inKetQua(int max){
	if(max == 1){
		printf("Khong co so chan\n");
	}else{
		printf("So chan lon nhat la: %d\n", max);
	}
}

int main(void){
	int a[100][100];
	int n = 0;
	printf("Nhap cap ma tran : ");
	scanf("%d", &n);

	printf("Nhap ma tran:\n");
	nhapMaTran(a, n);

	int max = timMaxChan(a, n);
	inKetQua(max);

}
