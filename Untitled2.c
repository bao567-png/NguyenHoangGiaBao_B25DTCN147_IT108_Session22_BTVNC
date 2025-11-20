#include<stdio.h>
#include<string.h>
struct Contact{
    char name[50];
    char phoneNumber[15];
    char email[50];
};
int main(){
    struct Contact contacts[100];
    int n = 0; 
    int choice;
    do{
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar(); 
        if (choice == 1){
            printf("Nhap ten: ");
            fgets(contacts[n].name, 50, stdin);
            printf("Nhap so dien thoai: ");
            fgets(contacts[n].phoneNumber, 15, stdin);
            printf("Nhap email: ");
            fgets(contacts[n].email, 50, stdin);
            n++;
            printf("Da them lien he!\n");
        }
        else if (choice == 2){
            if (n == 0) {
                printf("Danh ba rong!\n");
            } else {
                printf("\n--- Danh sach lien he ---\n");
                for (int i = 0; i < n; i++) {
                    printf("Lien he %d:\n", i + 1);
                    printf(" Ten: %s", contacts[i].name);
                    printf(" So DT: %s", contacts[i].phoneNumber);
                    printf(" Email: %s\n", contacts[i].email);
                }
            }
        }
        else if (choice == 3){
            char searchName[50];
            printf("Nhap ten can tim: ");
            fgets(searchName, 50, stdin);
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(contacts[i].name, searchName) == 0){
                    printf("\nTim thay lien he:\n");
                    printf(" Ten: %s", contacts[i].name);
                    printf(" So DT: %s", contacts[i].phoneNumber);
                    printf(" Email: %s\n", contacts[i].email);
                    found = 1;
                }
            }
            if (!found){
                printf("Khong tim thay!\n");
            }
        }
        else if (choice == 4){
            char deleteName[50];
            printf("Nhap ten can xoa: ");
            fgets(deleteName, 50, stdin);

            int found = 0;
            for (int i = 0; i < n; i++){
                if (strcmp(contacts[i].name, deleteName) == 0){
                    for (int j = i; j < n - 1; j++){
                        contacts[j] = contacts[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa thanh cong!\n");
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay lien he de xoa!\n");
            }
        }
    } while (choice != 0);
    printf("Thoat chuong trinh.\n");
    return 0;
}
