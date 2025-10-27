#include <stdio.h>

int main() {
    int chi_so_cu;
    int chi_so_moi;
    int so_dien_tieu_thu;
    long long tien_dien = 0;

    printf("Nhap vao chi so dien dau thang (kWh): ");
    scanf("%d", &chi_so_cu);

    printf("Nhap vao chi so dien cuoi thang (kWh): ");
    scanf("%d", &chi_so_moi);

    so_dien_tieu_thu = chi_so_moi - chi_so_cu;
    printf("\nSo dien tieu thu trong thang: %d kWh\n", so_dien_tieu_thu);

    if (so_dien_tieu_thu <= 0) {
        printf("So dien tieu thu khong hop le. Tien dien la 0 VND.\n");
    } else {
        int so_dien_con_lai = so_dien_tieu_thu;
        
        if (so_dien_con_lai > 50) {
            tien_dien += 50 * 10000;
            so_dien_con_lai -= 50;
        } else {
            tien_dien += so_dien_con_lai * 10000;
            so_dien_con_lai = 0;
        }

        if (so_dien_con_lai > 0) {
            if (so_dien_con_lai > 50) {
                tien_dien += 50 * 15000;
                so_dien_con_lai -= 50;
            } else {
                tien_dien += so_dien_con_lai * 15000;
                so_dien_con_lai = 0;
            }
        }


        if (so_dien_con_lai > 0) {
            if (so_dien_con_lai > 50) {
                tien_dien += 50 * 20000;
                so_dien_con_lai -= 50;
            } else {
                tien_dien += so_dien_con_lai * 20000;
                so_dien_con_lai = 0;
            }
        }

        if (so_dien_con_lai > 0) {
            if (so_dien_con_lai > 50) {
                tien_dien += 50 * 25000;
                so_dien_con_lai -= 50;
            } else {
                tien_dien += so_dien_con_lai * 25000;
                so_dien_con_lai = 0;
            }
        }

        if (so_dien_con_lai > 0) {
            tien_dien += so_dien_con_lai * 30000;
        }
        
        printf("Tong tien dien trong thang la: %lld VND\n", tien_dien);
    }
    
    return 0;
}

