#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[5];  

    printf("===== Nhap thong tin 5 sinh vien =====\n");

    for (int i = 0; i < 5; i++) {
        printf("\n--- Sinh vien %d ---\n", i + 1);

        getchar(); 

        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);

        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
    }

    printf("\n===== Danh sach sinh vien =====\n");

    for (int i = 0; i < 5; i++) {
        printf("\n--- Sinh vien %d ---\n", i + 1);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s", sv[i].phoneNumber);
    }

    return 0;
}

