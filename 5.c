#include <stdio.h>
int main() {
    double old;
    printf("nhap tuoi cua ban:");
    scanf("%lf", &old);
    double tienve;
    if (old<6){
        tienve=0;
    }else if (old<=18){
        tienve= 20000*0,5;
    } else if (old<=60){
        tienve= 20000;
    }else{
        
        tienve =20000*0.7;
        }
return 0;
        }
