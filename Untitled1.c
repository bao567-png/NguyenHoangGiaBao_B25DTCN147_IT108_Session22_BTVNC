#include<stdio.h>
struct Student{
    char name[50];
    int age;
    float grade;
};
int main(){
    struct Student students[100];
    int n = 0; 
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi danh sach hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar(); 
        if (choice == 1) {
            printf("Nhap ten: ");
            fgets(students[n].name, 50, stdin);
            printf("Nhap tuoi: ");
            scanf("%d", &students[n].age);
            printf("Nhap diem: ");
            scanf("%f", &students[n].grade);
            getchar(); 
            n++; 
            printf("Da them hoc sinh!\n");
        }
        else if (choice == 2){
            if (n == 0) {
                printf("Chua co hoc sinh nao!\n");
            } else {
                printf("\n--- Danh sach hoc sinh ---\n");
                for (int i = 0; i < n; i++) {
                    printf("Hoc sinh %d:\n", i + 1);
                    printf(" Ten: %s", students[i].name);
                    printf(" Tuoi: %d\n", students[i].age);
                    printf(" Diem: %.2f\n\n", students[i].grade);
                }
            }
        }
        else if (choice == 3){
            if (n == 0){
                printf("Chua co hoc sinh de tinh!\n");
            } else {
                float sum = 0;
                for (int i = 0; i < n; i++){
                    sum += students[i].grade;
                }
                printf("Diem trung binh = %.2f\n", sum / n);
            }
        }
    } while (choice != 0);
    printf("Thoat chuong trinh.\n");
    return 0;
}

