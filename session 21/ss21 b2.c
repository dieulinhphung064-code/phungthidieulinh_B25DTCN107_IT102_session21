#include <stdio.h>

struct Student {
    char name[100];   
    int age;         
    float gpa;       
};

int main() {
    struct Student student1;  
    printf("Nhap ten sinh vien: ");
    fgets(student1.name, sizeof(student1.name), stdin);

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &student1.age);

    printf("Nhap diem trung binh: ");
    scanf("%f", &student1.gpa);

    
    printf("\n_____ Thong tin sinh vien _____\n");
    printf("Ten: %s", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("Diem trung binh: %.2f\n", student1.gpa);

    return 0;
}
