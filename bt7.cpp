#include<stdio.h>
int main(){
	int nam;
	printf("nhap so nam :");
	scanf("%d",&nam);
	if((nam%4==0&&nam%100!=0)||(nam%400==0)){
		printf("=>nam nay la nam nhuan");
		 
	} else {
		printf("=>ko phai nam nhuan"); 
	} 
	return 0; 
}

