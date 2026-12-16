#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Enter name: ");
    scanf(" %49[^\n]", s.name);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details:\nRoll: %d | Name: %s | Marks: %.2f\n", s.roll, s.name, s.marks);
    return 0;
}
