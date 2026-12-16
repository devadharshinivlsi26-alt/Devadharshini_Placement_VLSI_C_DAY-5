#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[5];
    float total;
    float avg;
    char grade;
};

int main() {
    struct Student s;
    s.total = 0;

    printf("Enter roll and name: ");
    scanf("%d %49s", &s.roll, s.name);
    printf("Enter marks in 5 subjects: ");
    for (int i = 0; i < 5; i++) {
        scanf("%f", &s.marks[i]);
        s.total += s.marks[i];
    }

    s.avg = s.total / 5.0f;
    if (s.avg >= 90) s.grade = 'O';
    else if (s.avg >= 80) s.grade = 'A';
    else if (s.avg >= 70) s.grade = 'B';
    else if (s.avg >= 60) s.grade = 'C';
    else if (s.avg >= 50) s.grade = 'D';
    else s.grade = 'F';

    printf("Total = %.2f | Average = %.2f | Grade = %c\n", s.total, s.avg, s.grade);
    return 0;
}
