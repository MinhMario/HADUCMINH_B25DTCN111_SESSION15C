#include<stdio.h>

int total(int a){
	int total=0;
	int number;
	while(a!=0){
	number=a%10;
	total+=number;
	a=a/10;
}
	return total;
}
int main(){
	int a;
	printf("Nhap vao so a: ");
	scanf("%d",&a);
	int tong = total(a);
	printf("Tong cac chu so trong so a la %d",tong);
}
