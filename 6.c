#include <stdio.h>
int main() {
    float a,b,ketqua;
    char toantu;
    printf("nhap so thuc a: ");
    scanf("%f", &a);
    printf("nhap so thuc b: ");
    scanf("%f", &b);
    printf("nhap toan tu ");
    scanf(" %c", &toantu);
        switch (toantu){
        
            case '+':
                printf("ket qua: %.2f + %.2f = %.2f",a,b,a+b);
            break;
            case '-':
                printf("ket qua: %.2f - %.2f = %.2f",a,b,a-b);
            break;
            case '*':
                printf("ket qua: %.2f * %.2f = %.2f",a,b,a*b);
            break;
            case '/':
                if(b == 0){printf("Loi: khong the chia cho 0");
                }else
                printf("ket qua: %.2f / %.2f = %.2f",a,b,a/b);
        
            break;
        default:
            printf("Toan tu khong hop le");
            break;
        }
    return 0;
    }

    
