#include <stdio.h>

struct SinhVien {
    char ten[50];
    int tuoi;
    float diem;
};
 
int main() {
    struct SinhVien sv; 

    printf("Nhap ten: ");
    gets(sv.ten);

    printf("Nhap tuoi: ");
    scanf("%d", &sv.tuoi);

    printf("Nhap diem: ");
    scanf("%f", &sv.diem);

    printf("\n--- Thong tin sinh vien ---\n");
    printf("Ten: %s\n", sv.ten);
    printf("Tuoi: %d\n", sv.tuoi);
    printf("Diem: %.2f\n", sv.diem);

    return 0;
}

