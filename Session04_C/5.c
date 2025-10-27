#include<stdio.h>
int main() {
	int first_number, last_number,so_dien ; 
	
	printf("nhap so dien ban dau:"); 
	scanf("%d",&first_number); 
	
	printf("nhap so dien hien tai:"); 
	scanf(" %d", &last_number); 
	
	so_dien=last_number-first_number; 
	
	if(0<=so_dien<50){
	printf("Tien dien la :%d",so_dien*10000); 
	
	}else if(50<=so_dien<100){
	printf("Tien dien la :%d",50*10000+(so_dien-50)*15000); 
	
	}else if(100<=so_dien<150){
	printf("Tien dien la :%d",50*10000+50*15000+(so_dien-100)*200000); 
	
	}else if(150<=so_dien<200){
	printf("Tien dien la :%d",50*10000+50*15000+50*200000+(so_dien-150)*25000); 
	
	}else{
	printf("Tien dien la :%d",50*10000+50*15000+50*200000+50*25000+(so_dien-200)*30000 ); 
	}
	
	return 0 ; 
}
