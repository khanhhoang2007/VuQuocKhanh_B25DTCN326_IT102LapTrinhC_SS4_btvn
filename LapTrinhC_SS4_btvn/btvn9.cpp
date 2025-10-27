#include <stdio.h>
int main(){
    int day, month, year;
    printf("Nhap ngay: ");
    scanf("%d",&day);
    printf("Nhap thang: ");
    scanf("%d",&month);
    printf("Nhap nam: ");
    scanf("%d",&year);

    int maxDay;

    if (month < 1 || month > 12) {
        printf("Ngay thang nam khong hop le");
        return 0;
    }
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        maxDay = 31;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDay = 30;
    } else { 
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            maxDay = 29;
        else
            maxDay = 28;
    }
    if (day >= 1 && day <= maxDay) {
        printf("Ngay thang nam hop le");
    } else {
        printf("Ngay thang nam khong hop le");
    }

    return 0;
    
    
}

