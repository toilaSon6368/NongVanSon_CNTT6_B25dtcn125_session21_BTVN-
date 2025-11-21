#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void timKiemHocSinh(struct Student students[], int size, char tenCanTim[]) {
    int timThay = 0;
    for(int i = 0; i < size; i++) {
        if(strcmp(students[i].name, tenCanTim) == 0) {
            printf("\nTim thay hoc sinh:\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            timThay = 1;
            break;
        }
    }
    if(!timThay) {
        printf("Khong tim thay hoc sinh co ten: %s\n", tenCanTim);
    }
}

int main() {
    struct Student students[5];
    char tenCanTim[50];
    
    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);
        
        if(i > 0) {
            getchar();
        }
        
        printf("Nhap ten: ");
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        
        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
    }
    
    getchar();
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(tenCanTim, 50, stdin);
    tenCanTim[strcspn(tenCanTim, "\n")] = '\0';
    
    timKiemHocSinh(students, 5, tenCanTim);
    
    return 0;
}
