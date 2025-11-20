#include<stdio.h>
#include<string.h>
struct Date{
    int ngay;
    int thang;
    int nam;
};
struct SinhVien{
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[15];
};
int main(){
    struct SinhVien ds[100];
    int n = 0;
    int choice;
    do{
        printf("\n======= MENU QUAN LY SINH VIEN =======\n");
        printf("1. Nhap sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Tim sinh vien theo ma\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();
        if (choice == 1){
            printf("Nhap ma sinh vien: ");
            fgets(ds[n].maSV, 20, stdin);
            printf("Nhap ho ten: ");
            fgets(ds[n].hoTen, 50, stdin);
            printf("Nhap ngay sinh (ngay thang nam): ");
            scanf("%d %d %d", &ds[n].ngaySinh.ngay, &ds[n].ngaySinh.thang, &ds[n].ngaySinh.nam);
            getchar();
            printf("Nhap dia chi: ");
            fgets(ds[n].diaChi, 100, stdin);
            printf("Nhap dien thoai: ");
            fgets(ds[n].dienThoai, 15, stdin);
            n++;
            printf("Da them sinh vien thanh cong!\n");
        }
        else if (choice == 2) {
            if (n == 0) {
                printf("Danh sach rong!\n");
            } else {
                printf("\n----- DANH SACH SINH VIEN -----\n");
                for (int i = 0; i < n; i++) {
                    printf("Sinh vien %d:\n", i + 1);
                    printf(" Ma SV: %s", ds[i].maSV);
                    printf(" Ho ten: %s", ds[i].hoTen);
                    printf(" Ngay sinh: %02d/%02d/%04d\n", 
                            ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
                    printf(" Dia chi: %s", ds[i].diaChi);
                    printf(" Dien thoai: %s\n", ds[i].dienThoai);
                }
            }
        }
        else if (choice == 3) {
            char searchID[20];
            printf("Nhap ma sinh vien can tim: ");
            fgets(searchID, 20, stdin);
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, searchID) == 0) {
                    printf("\nDa tim thay sinh vien:\n");
                    printf(" Ma SV: %s", ds[i].maSV);
                    printf(" Ho ten: %s", ds[i].hoTen);
                    printf(" Ngay sinh: %02d/%02d/%04d\n", 
                            ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
                    printf(" Dia chi: %s", ds[i].diaChi);
                    printf(" Dien thoai: %s\n", ds[i].dienThoai);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay sinh vien!\n");
        }
        else if (choice == 4) {
            char deleteID[20];
            printf("Nhap ma sinh vien can xoa: ");
            fgets(deleteID, 20, stdin);
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, deleteID) == 0) {
                    for (int j = i; j < n - 1; j++) {
                        ds[j] = ds[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa sinh vien thanh cong!\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay sinh vien de xoa!\n");
        }
    } while (choice != 0);
    printf("Tam biet!\n");
    return 0;
}
