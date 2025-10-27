#include<stdio.h>
int main() {
	int num1 , num2 , num3, mid ; 
	printf(" nhap vao 3 so nguyen "); 
	scanf("%d %d %d",&num1 , &num2 , &num3); 
	if (num1>num2){ 
	mid = num1 ; 
	num1=num2 ; 
	num2 = mid ; 
	}if(num1>num3){
	mid = num1 ; 
	num1 = num3 ; 
	num3 = mid ; 
	}if(num2>num3){
	mid = num2 ; 
	num2 = num3 ; 
	num3 = mid ; 
	
	}
	printf("Thu tu tang dan : %d %d %d ",num1 , num2 , num3); 
	
	return 0 ; 
}
