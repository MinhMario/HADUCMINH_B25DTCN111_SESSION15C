#include<stdio.h>

int reverse(int a){
	int tong=0;
	int number;
	while(a!=0){
	number=a%10;
	tong=tong*10+number;
	a=a/10;
}
	return tong;
}
int main(){
	int b;
	printf("Nhap vao mot so b");
	scanf("%d",&b);
	int dao;
	dao=reverse(b);
	printf("So dao nguoc cua so %d la %d",b,dao);
}
