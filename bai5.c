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

    arr[0].id = 1;
    strcpy(arr[0].name, "Nguyen Van A");
    arr[0].age = 20;
    strcpy(arr[0].phoneNumber, "0123456789");

    arr[1].id = 2;
    strcpy(arr[1].name, "Tran Thi B");
    arr[1].age = 18;
    strcpy(arr[1].phoneNumber, "0987654321");

    arr[2].id = 3;
    strcpy(arr[2].name, "Le Van C");
    arr[2].age = 19;
    strcpy(arr[2].phoneNumber, "0914245563");

    arr[3].id = 4;
    strcpy(arr[3].name, "Pham Thi D");
    arr[3].age = 20;
    strcpy(arr[3].phoneNumber, "06666688888");

    arr[4].id = 5;
    strcpy(arr[4].name, "Hoang Van E");
    arr[4].age = 218;
    strcpy(arr[4].phoneNumber, "0393075829");

    int searchId;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);

    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i].id == searchId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien!\n");
    } else {
        printf("Tim thay sinh vien. Nhap thong tin moi:\n");

        getchar(); 

        printf("Nhap ten moi: ");
        fgets(arr[index].name, sizeof(arr[index].name), stdin);
        arr[index].name[strcspn(arr[index].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &arr[index].age);

        printf("Cap nhat thanh cong!\n");
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Age: %d, Phone: %s\n",
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }

    return 0;
}

