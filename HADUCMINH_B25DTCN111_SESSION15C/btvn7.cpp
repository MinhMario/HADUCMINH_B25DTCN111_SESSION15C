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
void binary(int n,int arr[],int key){
	int mid;
	int right=n-1;
	int left=0;
	int flag=0;
	while(left<=right){
		mid=left+(right-left)/2;
	if(arr[mid]==key){
		flag=1;
		break;
	}else if(arr[mid]<key){
		left=mid+1;
	}else{
		right=mid-1;
	}
}
	if(flag){
		printf("Da tim thay phan tu %d",key);
	}else{
		printf("-1");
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
	int key;
	printf("\nEnter key: ");
    scanf("%d",&key);
	binary(n,mang,key);
}
