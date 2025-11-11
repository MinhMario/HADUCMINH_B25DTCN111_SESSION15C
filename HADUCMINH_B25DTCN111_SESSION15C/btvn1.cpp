#include<stdio.h>
int sum(int a,int b){
	int sum=0;
	sum=a+b;
	return sum;
}
int multi(int a,int b){
	int multi;
	multi=a*b;
	return multi;
}
int main(){
	int a;
	printf("Nhap vao so a");
	scanf("%d",&a);
	int b ;
	printf("Nhap vao so b");
	scanf("%d",&b);
	int plus,times;
	plus=sum(a,b);
	times=multi(a,b);
	printf("Ket qua cua phep cong la %d ",plus );
	printf("Ket qua cua phep nhan la %d",times);
}
