#include<stdio.h>
int main() {
	int day,month,year,valid = 1 ; // cho valid = 1 luon dung de xet dk 
	printf("nhap lan luot ngay thang nam : "); 
	scanf("%d %d %d",&day,&month,&year); 
	if(month<1 || month>12){ // ktra dieu kien month 
		valid = 0 ; 	
	}else{
		int day_in_month ; // so ngay trong thang 
		int leap_year = (year%4==0 && year%100!=0) || year%400==0 ; // nam nhuan 
		switch(month){ // xet dk thang tu 1-12  
		case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12 : 
			day_in_month=31 ; 
			break ; 
		case 4 : case 6 : case 9 : case 11 : 
			day_in_month=30 ; 
			break ; 
		case 2 : 
			if(leap_year){ 
				day_in_month= 29; 
			}else{
				day_in_month=28; 
				}
		if (day<1 || day>day_in_month){ 
			valid = 0; 
		}
	}
		
	}
	if (valid){ 
		printf("ngay thang nam hop le ");
	}else{
		printf("ngay thang nam khong hop le ");
	}
	
	
	return 0 ; 
}
