#include <stdio.h>
#include <string.h>

struct Product {
    char maSP[20];
    char tenSP[50];
    float giaNhap;
    float giaBan;
    int soLuong;
};

float doanhThu = 0;

void nhapSanPham(struct Product sp[], int *n) {
    printf("Nhap so luong san pham: ");
    scanf("%d", n);
    int i;
    for( i = 0; i < *n; i++) {
        printf("\nSan pham %d:\n", i+1);
        printf("Nhap ma SP: ");
        scanf("%s", sp[i].maSP);
        printf("Nhap ten SP: ");
        getchar();
        fgets(sp[i].tenSP, 50, stdin);
        sp[i].tenSP[strcspn(sp[i].tenSP, "\n")] = 0;
        printf("Nhap gia nhap: ");
        scanf("%f", &sp[i].giaNhap);
        printf("Nhap gia ban: ");
        scanf("%f", &sp[i].giaBan);
        printf("Nhap so luong: ");
        scanf("%d", &sp[i].soLuong);
        
        doanhThu -= sp[i].soLuong * sp[i].giaNhap;
    }
}

void hienThiSanPham(struct Product sp[], int n) {
    printf("\nDanh sach san pham:\n");
    int i;
    for( i = 0; i < n; i++) {
        printf("%s - %s - Gia nhap: %.2f - Gia ban: %.2f - SL: %d\n", 
               sp[i].maSP, sp[i].tenSP, sp[i].giaNhap, sp[i].giaBan, sp[i].soLuong);
    }
}

void nhapThemSanPham(struct Product sp[], int *n) {
    struct Product newSP;
    printf("Nhap ma SP: ");
    scanf("%s", newSP.maSP);
    int i;
    for( i = 0; i < *n; i++) {
        if(strcmp(sp[i].maSP, newSP.maSP) == 0) {
            int themSL;
            printf("San pham da ton tai. Nhap so luong them: ");
            scanf("%d", &themSL);
            sp[i].soLuong += themSL;
            doanhThu -= themSL * sp[i].giaNhap;
            printf("Da them %d san pham!\n", themSL);
            return;
        }
    }
    printf("Nhap ten SP: ");
    getchar();
    fgets(newSP.tenSP, 50, stdin);
    newSP.tenSP[strcspn(newSP.tenSP, "\n")] = 0;
    printf("Nhap gia nhap: ");
    scanf("%f", &newSP.giaNhap);
    printf("Nhap gia ban: ");
    scanf("%f", &newSP.giaBan);
    printf("Nhap so luong: ");
    scanf("%d", &newSP.soLuong);
    
    sp[*n] = newSP;
    (*n)++;
    doanhThu -= newSP.soLuong * newSP.giaNhap;
    printf("Da them san pham moi!\n");
}

void capNhatSanPham(struct Product sp[], int n) {
    char ma[20];
    printf("Nhap ma SP can cap nhat: ");
    scanf("%s", ma);
    int i;
    for( i = 0; i < n; i++) {
        if(strcmp(sp[i].maSP, ma) == 0) {
            printf("Nhap ten moi: ");
            getchar();
            fgets(sp[i].tenSP, 50, stdin);
            sp[i].tenSP[strcspn(sp[i].tenSP, "\n")] = 0;
            printf("Nhap gia nhap moi: ");
            scanf("%f", &sp[i].giaNhap);
            printf("Nhap gia ban moi: ");
            scanf("%f", &sp[i].giaBan);
            printf("Nhap so luong moi: ");
            scanf("%d", &sp[i].soLuong);
            printf("Da cap nhat!\n");
            return;
        }
    }
    printf("Khong tim thay ma SP!\n");
}

void sapXepTheoGia(struct Product sp[], int n, int tangGiam) {
	int i,j;
    for( i = 0; i < n-1; i++) {
        for( j = i+1; j < n; j++) {
            if((tangGiam == 1 && sp[i].giaBan > sp[j].giaBan) ||
               (tangGiam == 2 && sp[i].giaBan < sp[j].giaBan)) {
                struct Product temp = sp[i];
                sp[i] = sp[j];
                sp[j] = temp;
            }
        }
    }
    printf("Da sap xep!\n");
}

void timKiemSanPham(struct Product sp[], int n) {
    char keyword[50];
    printf("Nhap ten hoac ma SP can tim: ");
    getchar();
    fgets(keyword, 50, stdin);
    keyword[strcspn(keyword, "\n")] = 0;
    
    int found = 0;
    int i;
    for( i = 0; i < n; i++) {
        if(strstr(sp[i].tenSP, keyword) != NULL || strstr(sp[i].maSP, keyword) != NULL) {
            printf("%s - %s - Gia ban: %.2f - SL: %d\n", 
                   sp[i].maSP, sp[i].tenSP, sp[i].giaBan, sp[i].soLuong);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay!\n");
}

void banSanPham(struct Product sp[], int n) {
    char ma[20];
    int slBan;
    printf("Nhap ma SP can ban: ");
    scanf("%s", ma);
    printf("Nhap so luong ban: ");
    scanf("%d", &slBan);
    int i;
    for( i = 0; i < n; i++) {
        if(strcmp(sp[i].maSP, ma) == 0) {
            if(sp[i].soLuong == 0) {
                printf("San pham da het hang!\n");
                return;
            }
            if(slBan > sp[i].soLuong) {
                printf("Khong du hang! Chi con %d san pham\n", sp[i].soLuong);
                return;
            }
            sp[i].soLuong -= slBan;
            doanhThu += slBan * sp[i].giaBan;
            printf("Da ban %d san pham. Thanh cong!\n", slBan);
            return;
        }
    }
    printf("Khong tim thay ma SP!\n");
}

int main() {
    struct Product products[100];
    int n = 0, choice, tangGiam;
    
    do {
        printf("\n==========MENU==========\n");
        printf("1. Nhap san pham\n");
        printf("2. Hien thi san pham\n");
        printf("3. Nhap them san pham\n");
        printf("4. Cap nhat san pham\n");
        printf("5. Sap xep theo gia\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("=========================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: nhapSanPham(products, &n); break;
            case 2: hienThiSanPham(products, n); break;
            case 3: nhapThemSanPham(products, &n); break;
            case 4: capNhatSanPham(products, n); break;
            case 5: 
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                scanf("%d", &tangGiam);
                sapXepTheoGia(products, n, tangGiam);
                break;
            case 6: timKiemSanPham(products, n); break;
            case 7: banSanPham(products, n); break;
            case 8: printf("Doanh thu hien tai: %.2f\n", doanhThu); break;
        }
    } while(choice != 9);
    
    return 0;
}

