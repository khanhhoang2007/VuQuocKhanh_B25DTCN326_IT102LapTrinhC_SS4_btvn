#include <stdio.h>
int main(){
    int chiSoCu, chiSoMoi, soDien;
    float tien = 0;

    printf("Nhap chi so cu: ");
    scanf("%d", &chiSoCu);
    printf("Nhap chi so moi: ");
    scanf("%d", &chiSoMoi);

    if (chiSoMoi < chiSoCu) {
        printf("Chi so moi phai lon hon chi so cu!");
        return 0;
    }

    soDien = chiSoMoi - chiSoCu;

    if (soDien <= 50)
        tien = soDien * 10000;
    else if (soDien <= 100)
        tien = 50 * 10000 + (soDien - 50) * 15000;
    else if (soDien <= 150)
        tien = 50 * 10000 + 50 * 15000 + (soDien - 100) * 20000;
    else if (soDien <= 200)
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (soDien - 150) * 25000;
    else
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (soDien - 200) * 30000;

    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %.0f VND\n", tien);
    
    return 0;
    
    
    
}

