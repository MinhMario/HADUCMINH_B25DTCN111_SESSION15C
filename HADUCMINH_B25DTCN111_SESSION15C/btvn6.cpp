#include<stdio.h>

void bubblesort(int n,int arr[]){
	for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[i]<arr[j]){
				int tmp=arr[i];
				arr[i]=arr[j];
				arr[j]=tmp;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}
int main(){
	int n;
	printf("Nhap so phan tu cua mang");
	scanf("%d",&n);
    int mang[n];
    for(int i=0;i<n;i++){
    	printf("[%d]",i);
    	scanf("%d",&mang[i]);
	}
	bubblesort(n,mang);
}
