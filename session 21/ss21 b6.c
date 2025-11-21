#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];   
    int age;         
    float gpa;       
};

void searchStudentByName(struct Student students[], int size, char searchName[]) {
    // duyet mang de tim ten
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nDa tim thay sinh vien:\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].gpa);
            return;
        }
    }

    printf("\nKhong tim thay sinh vien co ten: %s\n", searchName);
}

int main() {
    struct Student students[5]; 
    char searchName[50];
    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);

        printf("Nhap ten sinh vien: ");
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].gpa);
    }

    printf("\nNhap ten sinh vien can tim: ");
    getchar(); 
    fgets(searchName, sizeof(searchName), stdin);

    // Goi ham tim kiem
    searchStudentByName(students, 5, searchName);

    return 0;
}
