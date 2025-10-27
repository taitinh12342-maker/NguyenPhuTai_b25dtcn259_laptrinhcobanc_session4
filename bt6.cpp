#include<stdio.h>
int main(){
	int  chisocu,chisomoi;
	long tien=0; 
	printf("nhap so cong to dien moi:");
	scanf("%d",&chisomoi) ;
	printf("nhap so cong to dien cu:");
	scanf("%d",&chisocu);
	if(chisomoi<chisocu){
		printf("Loi:chi so moi phai lon hon chi so cu");
		return 1;
		 
	} 
	int sodien=chisomoi-chisocu;
	if (sodien<50){
		tien=sodien*10000; 
	}else if(sodien<100) {
		tien=50*10000+(sodien-50)* 15000; 
	}else if(sodien<150){
		tien=50*10000+50* 15000+(sodien-100)*20000; 
	} else if(sodien<200){
		tien=50*10000+50*15000+50*20000+(sodien-150) *25000; 
	} else {
		tien=50*10000+50*15000+50*20000+50*25000+(sodien-200)*30000; 
	}
	printf("so dien tieu thu la: %d kWh/h\n",sodien);
	printf("so tien dien phai tra la: %ld VND\n",tien);
	return 0; 
}

