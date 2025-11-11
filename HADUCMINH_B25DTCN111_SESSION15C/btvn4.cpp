#include<stdio.h>

int sum(int n,int arr[]){
	int sum=0;
	for(int i=0;i<n;i++){
		sum +=arr[i];
	}
	return sum;n
}
int main(){
	int n;
	printf("Nhap so phan tu cua mang");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",&arr[i]);
	}
	int kq=sum(n,arr);
	printf("%d",kq);
}
