#include <stdio.h>
int main() {
    double luong, thue;
    printf("tien luong thang nay la: ");
    scanf("%lf", &luong);
    if(luong<=5){
        thue = luong*(5/100);
    }else if (5< luong <=10){
        thue = luong *0.1;
    }else if (luong>10){
        thue = luong * 0.15;
        
    }
    printf("so tien thue phai dong la:%lf",thue);
    return 0;
}

