#include <stdio.h>


int leastAppear(int arr[], int n) {
    int minCount = n + 1;  
    int result = arr[0];    
    

    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }
        

        if(count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    
    return result;
}

int main() {
    int n;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int arr[100];
    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nMang da nhap: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
   
    int ketQua = leastAppear(arr, n);
    printf("\n\nPhan tu xuat hien it nhat la: %d\n", ketQua);
    
    return 0;
}
