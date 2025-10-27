#include<stdio.h>
int main() {
	int n ; 
	printf("Nhap vao 1 thang trong 12 thang : "); 
	scanf("%d",&n); 
	if(n<1|| n>12){
	printf("Khong co thang %d trong nam!", n);
	}else if (n == 2 ){ 
	printf("Thang 2 co 28 hoac 29 ngay "); 
	}else if(n==1 || n==3 || n==7 || n==8 || n==10 || n==12){
	printf("thang %d co 31 ngay ",n); 
	}else{
	printf("thang %d co 30 ngay",n); 
	}
	return 0 ; 
}
