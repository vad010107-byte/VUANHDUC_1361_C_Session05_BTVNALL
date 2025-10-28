#include <stdio.h>
int main() {
    int a,b;
    printf("nhap he so a: ");
    scanf("%f", &a);
    printf("nhap he so b: ");
    scanf("%f", &b);
    if (a == 0) {
        if ( b == 0) {
            printf("phuong trinh co vo so nghiem.\n");
        }else{
            printf("phuong trinh vo nghiem.\n");
        }
        } else {
            int x = -b / a;
            printf("Phuong trinh co nghiem duy nhat x = %f", x);
                }

                return 0;
            }
            
    
