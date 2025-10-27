#include <stdio.h>

int main() {
    int year, old;
    float dtb;
    int yearNow = 2025;

    printf("Nhap nam sinh: ");
    scanf("%d", &year);

    if (year <= 1900 || year > yearNow) {
        printf("Nam sinh khong hop le\n");
        
        return 0; 
        
    }

    printf("Nhap diem trung binh: ");
    scanf("%f", &dtb);


    old = yearNow - year;

    printf("\nThong tin sinh vien:\n");
    printf("\nNam sinh: %d\n", year);
    printf("Tuoi: %d\n", old);

    if (dtb < 5.0)
        printf("Hoc luc: Yeu\n");
    else if (dtb <= 6.4)
        printf("Hoc luc: Trung binh\n");
    else if (dtb <= 7.9)
        printf("Hoc luc: Kha\n");
    else
        printf("Hoc luc: Gioi\n");


    return 0;
    
    
    
    
}

