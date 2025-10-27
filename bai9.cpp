#include <stdio.h>

int is_leap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return 1; 
    }
    return 0; 
}

int is_valid_date(int day, int month, int year) {
    if (month < 1 || month > 12) {
        return 0;
    }

    if (year < 1) {
        return 0;
    }

    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            if (day < 1 || day > 31) return 0;
            break;
        case 4: case 6: case 9: case 11:
            if (day < 1 || day > 30) return 0;
            break;
        case 2:
            if (is_leap(year)) {
                if (day < 1 || day > 29) return 0;
            } else {
                if (day < 1 || day > 28) return 0;
            }
            break;
    }
    return 1; 
}

int main() {
    int day, month, year;

    printf("Nhap ngay: ");
    scanf("%d", &day);
    printf("Nhap thang: ");
    scanf("%d", &month);
    printf("Nhap nam: ");
    scanf("%d", &year);
    
    if (is_valid_date(day, month, year)) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}

