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

    arr[0].id = 1; strcpy(arr[0].name, "Dang Ngoc Thai"); arr[0].age = 18; strcpy(arr[0].phoneNumber, "0914245563");
    arr[1].id = 2; strcpy(arr[1].name, "nguyen phong gio");arr[1].age = 19; strcpy(arr[1].phoneNumber, "0987654321");
    arr[2].id = 3; strcpy(arr[2].name, "nguyen trong duc cop"); arr[2].age = 119; strcpy(arr[2].phoneNumber, "");
    arr[3].id = 4; strcpy(arr[3].name, "hieu tien nguyen");arr[3].age = 22; strcpy(arr[3].phoneNumber, "363636363636");
    arr[4].id = 5; strcpy(arr[4].name, "nguyen duong doremon");arr[4].age = 20; strcpy(arr[4].phoneNumber, "2020202020");

    int deleteId;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i].id == deleteId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong ton tai sinh vien co id nay!\n");
    } else {
        for (int i = index; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }

        n--; 
        printf("Da xoa sinh vien thanh cong!\n");
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI XOA =====\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Age: %d, Phone: %s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

