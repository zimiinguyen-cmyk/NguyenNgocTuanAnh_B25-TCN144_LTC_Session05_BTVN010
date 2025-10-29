#include <stdio.h>

int main(){
    float kWh, tien, tong;
    int loai;

    printf("kWh: "); scanf("%f", &kWh);
    printf("Loai ho (1-GD,2-KD,3-SX): "); scanf("%d", &loai);

    if (kWh<=50) tien=kWh*1500;
    else if (kWh<=100) tien=50*1500+(kWh-50)*2000;
    else if (kWh<=200) tien=50*1500+50*2000+(kWh-100)*2500;
    else tien=50*1500+50*2000+100*2500+(kWh-200)*3000;

    tong = tien + tien * (loai==1?0.05:loai==2?0.1:loai==3?0.08:0);
    if (loai<1 || loai>3) return printf("Loai ho khong hop le!\n"),0;

    printf("Tien dien: %.0f VND\n", tong);
    return 0;
	 
}
