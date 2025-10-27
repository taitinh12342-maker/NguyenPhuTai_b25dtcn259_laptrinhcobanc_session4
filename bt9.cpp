#include<stdio.h>
int main(){
	int ngay,thang,nam;
	int ngaylonnhat;
	printf("nhap ngay:");
	scanf("%d",&ngay);
		printf("nhap thang:");
	scanf("%d",&thang);
		printf("nhap nam:");
	scanf("%d",&nam);
	if(thang<1||thang>12){
		printf("loi ngay thang");
	}
	return 0;
	switch(thang){
		case 1:case 3:case 5:case 7:case 8:case 10:case 12:
			ngaylonnhat =12;
			break;
		case 4: case 6:case 9:case 11:
			ngaylonnhat=30;
			break;
		case 2:
		 if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
                ngaylonnhat = 29;
            else
                ngaylonnhat = 28;
            break;
   
    if (ngay < 1 || ngay > ngaylonnhat)
        printf("Ngay thang nam khong hop le.\n");
    else
        printf("Ngay thang nam hop le.\n");

    return 0;	
	}
}

