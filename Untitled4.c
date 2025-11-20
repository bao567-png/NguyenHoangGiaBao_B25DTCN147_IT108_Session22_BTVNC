#include<stdio.h>
#include<string.h>
struct Date{
    int ngay;
    int thang;
    int nam;
};
struct DonHang{
    char maDon[20];
    char tenKH[50];
    struct Date ngayDat;
    float tongTien;
    char trangThai[20]; 
};
void nhapDonHang(struct DonHang *dh){
    printf("Nhap ma don hang: ");
    fgets(dh->maDon, 20, stdin);
    printf("Nhap ten khach hang: ");
    fgets(dh->tenKH, 50, stdin);
    printf("Nhap ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &dh->ngayDat.ngay, &dh->ngayDat.thang, &dh->ngayDat.nam);
    getchar();
    printf("Nhap tong tien: ");
    scanf("%f", &dh->tongTien);
    getchar();
    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(dh->trangThai, 20, stdin);
}
void hienThi(struct DonHang ds[], int n){
    if (n == 0){
        printf("Danh sach rong!\n");
        return;
    }
    printf("\n===== DANH SACH DON HANG =====\n");
    for (int i = 0; i < n; i++) {
        printf("Don hang %d:\n", i + 1);
        printf(" Ma don: %s", ds[i].maDon);
        printf(" Ten KH: %s", ds[i].tenKH);
        printf(" Ngay dat: %02d/%02d/%04d\n",
               ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
        printf(" Tong tien: %.2f\n", ds[i].tongTien);
        printf(" Trang thai: %s\n", ds[i].trangThai);
    }
}
void capNhatTrangThai(struct DonHang ds[], int n){
    char ma[20];
    printf("Nhap ma don hang can cap nhat: ");
    fgets(ma, 20, stdin);
    for (int i = 0; i < n; i++){
        if (strcmp(ds[i].maDon, ma) == 0){
            printf("Nhap trang thai moi (Dang xu ly / Da giao / Huy): ");
            fgets(ds[i].trangThai, 20, stdin);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma don hang!\n");
}
void xoaDonHang(struct DonHang ds[], int *n){
    char ma[20];
    printf("Nhap ma don hang can xoa: ");
    fgets(ma, 20, stdin);
    for (int i = 0; i < *n; i++){
        if (strcmp(ds[i].maDon, ma) == 0){
            for (int j = i; j < *n - 1; j++){
                ds[j] = ds[j + 1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma don hang!\n");
}
void sapXepTang(struct DonHang ds[], int n){
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].tongTien > ds[j].tongTien) {
                struct DonHang temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan theo tong tien!\n");
}
void sapXepGiam(struct DonHang ds[], int n){
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].tongTien < ds[j].tongTien){
                struct DonHang temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan theo tong tien!\n");
}
void timKiemDonHang(struct DonHang ds[], int n){
    char ma[20];
    printf("Nhap ma don hang can tim: ");
    fgets(ma, 20, stdin);
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maDon, ma) == 0) {
            printf("\n>>> Tim thay don hang:\n");
            printf(" Ma don: %s", ds[i].maDon);
            printf(" Ten KH: %s", ds[i].tenKH);
            printf(" Ngay dat: %02d/%02d/%04d\n",
                   ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
            printf(" Tong tien: %.2f\n", ds[i].tongTien);
            printf(" Trang thai: %s\n", ds[i].trangThai);
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}
int main(){
    struct DonHang ds[100];
    int n = 0;
    int choice;
    do{
        printf("\n======= MENU QUAN LY DON HANG =======\n");
        printf("1. Nhap don hang moi\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep tang dan theo tong tien\n");
        printf("6. Sap xep giam dan theo tong tien\n");
        printf("7. Tim kiem don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();
        switch (choice){
            case 1:
                nhapDonHang(&ds[n]);
                n++;
                break;
            case 2:
                hienThi(ds, n);
                break;
            case 3:
                capNhatTrangThai(ds, n);
                break;
            case 4:
                xoaDonHang(ds, &n);
                break;
            case 5:
                sapXepTang(ds, n);
                break;
            case 6:
                sapXepGiam(ds, n);
                break;
            case 7:
                timKiemDonHang(ds, n);
                break;
            case 0:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);
    return 0;
}
