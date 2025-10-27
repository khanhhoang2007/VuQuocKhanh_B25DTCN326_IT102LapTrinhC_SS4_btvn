#include <stdio.h>
int main(){
    int n;
    printf("Nhap 1 so nguyen dai dien cho thang tu 1-12 : ");
    scanf("%d", &n);

    if (n < 1 || n > 12) {
        printf("Thang khong hop le");
    } else {
        switch (n) {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                printf("Thang %d co 31 ngay",n);
                break;
            case 4:
            case 6:
            case 9:
            case 11:
                printf("Thang %d co 30 ngay",n);
                break;
            case 2:
                printf("Thang 2 co 28 hoac 29 ngay");
                break;
        }
    }

    return 0;
}

