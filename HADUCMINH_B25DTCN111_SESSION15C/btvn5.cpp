#include <stdio.h>


void timVaInPhanTuNhieuNhat(int arr[], int n) {
    int phanTu = arr[0];
    int maxCount = 1;
    
    for(int i = 0; i < n; i++) {
        int count = 0;
        
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }
        
        if(count > maxCount) {
            maxCount = count;
            phanTu = arr[i];
        }
    }
    
    printf("\nPhan tu xuat hien nhieu nhat: %d\n", phanTu);
    printf("So lan xuat hien: %d lan\n", maxCount);
}

int main() {
	int n;
	printf("Nhap so phan tu cua mang");
	scanf("%d",&n);
    int mang[n];
    for(int i=0;i<n;i++){
    	printf("[%d]",i);
    	scanf("%d",&mang[i]);
	}
    printf("\nMang: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    
    timVaInPhanTuNhieuNhat(mang, n);
    
    return 0;
}
