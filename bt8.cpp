#include<stdio.h>
int main(){
	int a,b,c;
	printf("nhap cac canh 1 cua tam giac:");
	scanf("%d",&a);
		printf("nhap cac canh 2 cua tam giac:");
	scanf("%d",&b);
		printf("nhap cac canh 3 cua tam giac:");
	scanf("%d",&c);
	if(a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a){
		printf("la 3 canh tam giac"); 
	}else{
		printf("ko phai 3 canh cua tam giac"); 
	} 
	return 0; 
	 
}

