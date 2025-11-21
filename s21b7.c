#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Book {
    int maSach;
    char tenSach[100];
    char tacGia[50];
    float giaTien;
    char theLoai[50];
};

struct Book danhSach[100];
int soLuongSach = 0;

int kiemTraTrungMa(int ma) {
    for(int i = 0; i < soLuongSach; i++) {
        if(danhSach[i].maSach == ma) return 1;
    }
    return 0;
}

void nhapThongTinSach() {
    printf("\n=== NHAP THONG TIN SACH ===\n");
    int n;
    do {
        printf("Nhap so luong sach: ");
        scanf("%d", &n);
    } while(n < 1 || n > 100);
    
    getchar();
    
    for(int i = 0; i < n; i++) {
        printf("\nSach thu %d:\n", i + 1);
        
        int ma;
        do {
            printf("Ma sach: ");
            scanf("%d", &ma);
            getchar();
            if(kiemTraTrungMa(ma)) printf("Ma da ton tai! Nhap lai.\n");
        } while(kiemTraTrungMa(ma));
        
        danhSach[soLuongSach].maSach = ma;
        
        printf("Ten sach: ");
        fgets(danhSach[soLuongSach].tenSach, 100, stdin);
        danhSach[soLuongSach].tenSach[strcspn(danhSach[soLuongSach].tenSach, "\n")] = '\0';
        
        printf("Tac gia: ");
        fgets(danhSach[soLuongSach].tacGia, 50, stdin);
        danhSach[soLuongSach].tacGia[strcspn(danhSach[soLuongSach].tacGia, "\n")] = '\0';
        
        printf("Gia tien: ");
        scanf("%f", &danhSach[soLuongSach].giaTien);
        getchar();
        
        printf("The loai: ");
        fgets(danhSach[soLuongSach].theLoai, 50, stdin);
        danhSach[soLuongSach].theLoai[strcspn(danhSach[soLuongSach].theLoai, "\n")] = '\0';
        
        soLuongSach++;
    }
    printf("Da nhap thanh cong %d sach!\n", n);
}

void hienThiSach() {
    if(soLuongSach == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    printf("\n%-10s %-30s %-20s %-15s %-20s\n", "Ma", "Ten Sach", "Tac Gia", "Gia", "The Loai");
    for(int i = 0; i < soLuongSach; i++) {
        printf("%-10d %-30s %-20s %-15.2f %-20s\n",
               danhSach[i].maSach,
               danhSach[i].tenSach,
               danhSach[i].tacGia,
               danhSach[i].giaTien,
               danhSach[i].theLoai);
    }
}

void themSach() {
    if(soLuongSach >= 100) {
        printf("Danh sach da day!\n");
        return;
    }
    
    int viTri;
    printf("Nhap vi tri them (0-%d): ", soLuongSach);
    scanf("%d", &viTri);
    getchar();
    
    if(viTri < 0 || viTri > soLuongSach) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for(int i = soLuongSach; i > viTri; i--) {
        danhSach[i] = danhSach[i-1];
    }
    
    int ma;
    do {
        printf("Ma sach: ");
        scanf("%d", &ma);
        getchar();
        if(kiemTraTrungMa(ma)) printf("Ma da ton tai!\n");
    } while(kiemTraTrungMa(ma));
    
    danhSach[viTri].maSach = ma;
    
    printf("Ten sach: ");
    fgets(danhSach[viTri].tenSach, 100, stdin);
    danhSach[viTri].tenSach[strcspn(danhSach[viTri].tenSach, "\n")] = '\0';
    
    printf("Tac gia: ");
    fgets(danhSach[viTri].tacGia, 50, stdin);
    danhSach[viTri].tacGia[strcspn(danhSach[viTri].tacGia, "\n")] = '\0';
    
    printf("Gia tien: ");
    scanf("%f", &danhSach[viTri].giaTien);
    getchar();
    
    printf("The loai: ");
    fgets(danhSach[viTri].theLoai, 50, stdin);
    danhSach[viTri].theLoai[strcspn(danhSach[viTri].theLoai, "\n")] = '\0';
    
    soLuongSach++;
    printf("Them sach thanh cong!\n");
}

void xoaSach() {
    if(soLuongSach == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    int ma;
    printf("Nhap ma sach can xoa: ");
    scanf("%d", &ma);
    
    int found = -1;
    for(int i = 0; i < soLuongSach; i++) {
        if(danhSach[i].maSach == ma) {
            found = i;
            break;
        }
    }
    
    if(found == -1) {
        printf("Khong tim thay sach ma %d!\n", ma);
        return;
    }
    
    for(int i = found; i < soLuongSach - 1; i++) {
        danhSach[i] = danhSach[i+1];
    }
    
    soLuongSach--;
    printf("Xoa sach thanh cong!\n");
}

void capNhatSach() {
    if(soLuongSach == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    int ma;
    printf("Nhap ma sach can cap nhat: ");
    scanf("%d", &ma);
    getchar();
    
    int found = -1;
    for(int i = 0; i < soLuongSach; i++) {
        if(danhSach[i].maSach == ma) {
            found = i;
            break;
        }
    }
    
    if(found == -1) {
        printf("Khong tim thay sach ma %d!\n", ma);
        return;
    }
    
    printf("\nCap nhat sach ma %d:\n", ma);
    printf("Ten sach (%s): ", danhSach[found].tenSach);
    fgets(danhSach[found].tenSach, 100, stdin);
    danhSach[found].tenSach[strcspn(danhSach[found].tenSach, "\n")] = '\0';
    
    printf("Tac gia (%s): ", danhSach[found].tacGia);
    fgets(danhSach[found].tacGia, 50, stdin);
    danhSach[found].tacGia[strcspn(danhSach[found].tacGia, "\n")] = '\0';
    
    printf("Gia tien (%.2f): ", danhSach[found].giaTien);
    scanf("%f", &danhSach[found].giaTien);
    getchar();
    
    printf("The loai (%s): ", danhSach[found].theLoai);
    fgets(danhSach[found].theLoai, 50, stdin);
    danhSach[found].theLoai[strcspn(danhSach[found].theLoai, "\n")] = '\0';
    
    printf("Cap nhat thanh cong!\n");
}

void sapXepSach() {
    if(soLuongSach == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    int choice;
    printf("1. Tang dan\n2. Giam dan\nChon: ");
    scanf("%d", &choice);
    
    for(int i = 0; i < soLuongSach - 1; i++) {
        for(int j = i + 1; j < soLuongSach; j++) {
            if((choice == 1 && danhSach[i].giaTien > danhSach[j].giaTien) ||
               (choice == 2 && danhSach[i].giaTien < danhSach[j].giaTien)) {
                struct Book temp = danhSach[i];
                danhSach[i] = danhSach[j];
                danhSach[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void timKiemSach() {
    if(soLuongSach == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    
    char ten[100];
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(ten, 100, stdin);
    ten[strcspn(ten, "\n")] = '\0';
    
    int found = 0;
    printf("\nKet qua tim kiem '%s':\n", ten);
    printf("%-10s %-30s %-20s %-15s %-20s\n", "Ma", "Ten Sach", "Tac Gia", "Gia", "The Loai");
    
    for(int i = 0; i < soLuongSach; i++) {
        if(strstr(danhSach[i].tenSach, ten) != NULL) {
            printf("%-10d %-30s %-20s %-15.2f %-20s\n",
                   danhSach[i].maSach,
                   danhSach[i].tenSach,
                   danhSach[i].tacGia,
                   danhSach[i].giaTien,
                   danhSach[i].theLoai);
            found = 1;
        }
    }
    
    if(!found) printf("Khong tim thay!\n");
}

void hienThiMenu() {
    printf("\n=== MENU QUAN LY SACH ===\n");
    printf("1. Nhap sach\n");
    printf("2. Hien thi sach\n");
    printf("3. Them sach\n");
    printf("4. Xoa sach\n");
    printf("5. Cap nhat sach\n");
    printf("6. Sap xep theo gia\n");
    printf("7. Tim kiem sach\n");
    printf("8. Thoat\n");
    printf("Lua chon: ");
}

int main() {
    int choice;
    
    do {
        hienThiMenu();
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: nhapThongTinSach(); break;
            case 2: hienThiSach(); break;
            case 3: themSach(); break;
            case 4: xoaSach(); break;
            case 5: capNhatSach(); break;
            case 6: sapXepSach(); break;
            case 7: timKiemSach(); break;
            case 8: printf("Thoat!\n"); break;
            default: printf("Lua chon sai!\n");
        }
        
        if(choice != 8) {
            printf("\nNhan Enter de tiep tuc...");
            getchar();
            getchar();
        }
        
    } while(choice != 8);
    
    return 0;
}
