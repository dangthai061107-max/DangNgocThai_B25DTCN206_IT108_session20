#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student arr[50];
    int n = 5;

    arr[0].id = 1; strcpy(arr[0].name, "Dang Ngoc Thai"); arr[0].age = 18; strcpy(arr[0].phoneNumber, "0123456789");
    arr[1].id = 2; strcpy(arr[1].name, "nguyen phong gio");arr[1].age = 19; strcpy(arr[1].phoneNumber, "0987654321");
    arr[2].id = 3; strcpy(arr[2].name, "nguyen trong duc cop"); arr[2].age = 119; strcpy(arr[2].phoneNumber, "0909090909");
    arr[3].id = 4; strcpy(arr[3].name, "hieu tien nguyen");arr[3].age = 22; strcpy(arr[3].phoneNumber, "0911223344");
    arr[4].id = 5; strcpy(arr[4].name, "nguyen duong doremon");arr[4].age = 20; strcpy(arr[4].phoneNumber, "0334455667");

    printf("=== THEM SINH VIEN MOI ===\n");

    arr[n].id = n + 1;

    getchar();

    printf("Nhap ten: ");
    fgets(arr[n].name, sizeof(arr[n].name), stdin);
    arr[n].name[strcspn(arr[n].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &arr[n].age);

    getchar();

    printf("Nhap so dien thoai: ");
    fgets(arr[n].phoneNumber, sizeof(arr[n].phoneNumber), stdin);
    arr[n].phoneNumber[strcspn(arr[n].phoneNumber, "\n")] = '\0';

    n++;

    printf("\n===== DANH SACH SINH VIEN SAU KHI THEM =====\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Age: %d, Phone: %s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

