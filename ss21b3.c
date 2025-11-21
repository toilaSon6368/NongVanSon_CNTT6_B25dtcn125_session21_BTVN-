#include <stdio.h>
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define MAX 100 // CHU Y MAX = 100
struct Address {
    char street[100];
    char city[50];
    int zip;
};

struct Person {
    char name[50];
    int age;
    struct Address address;
};

int main() {
    struct Person person1;
    
    printf("\nNhap ten: ");
    fgets(person1.name, 50, stdin);
    person1.name[strcspn(person1.name, "\n")] = '\0';
    printf("\nNhap tuoi: ");
    scanf("%d", &person1.age);
    getchar();
    
    printf("\n1Nhap ten duong: ");
    fgets(person1.address.street, 100, stdin);
    person1.address.street[strcspn(person1.address.street, "\n")] = '\0';
    
    printf("\n2Nhap thanh pho: ");
    fgets(person1.address.city, 50, stdin);
    person1.address.city[strcspn(person1.address.city, "\n")] = '\0';
    printf("\n3Nhap ma zip: ");
    scanf("%d", &person1.address.zip);
    
    printf("\nThong tin nguoi dung:\n");
    printf("Ten: %s", person1.name);
    printf("Tuoi: %d\n", person1.age);
    printf("Dia chi: %s - %s -%d", person1.address.street,person1.address.city,person1.address.zip );
    
    return 0;
}


