#include <stdio.h>
int main() {
    float diemtrungbinh;
    printf("nhap diem trung binh cua sinh vien:");
    scanf("%f", &diemtrungbinh);
    if(diemtrungbinh>=8){
        printf("hoc luc gioi");
    }else if ( diemtrungbinh>=6.5){
        printf("hoc luc kha");
    }else if ( diemtrungbinh>=5){
        printf ("hoc luc trung binh");
    }else{
        printf("Hoc luc yeu");
    }
    return 0;
}
