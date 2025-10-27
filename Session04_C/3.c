#include<stdio.h>
int main() {
	int n ; 
	printf("Nhap vao so nguyen : "); 
	scanf("%d",&n); 
	if (n % 15 == 0){ 
	printf("so chia het cho ca 3 va 5  "); 
	}else if(n % 5 == 0){
	printf("so chia het cho 5  "); 
	}else if(n%3==0){
	printf("so chia het cho 3"); 
	}else{
	}
	return 0 ; 
}
