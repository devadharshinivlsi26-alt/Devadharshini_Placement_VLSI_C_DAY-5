#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic;
    float hra;
    float da;
    float gross;
};

int main() {
    struct Employee e;
    printf("Enter Employee ID, Name, and Basic Salary: ");
    scanf("%d %49s %f", &e.id, e.name, &e.basic);

    e.hra = 0.20f * e.basic; // 20% HRA
    e.da  = 0.15f * e.basic; // 15% DA
    e.gross = e.basic + e.hra + e.da;

    printf("ID: %d | Name: %s | Basic: %.2f | HRA: %.2f | DA: %.2f | Gross Salary: %.2f\n",
           e.id, e.name, e.basic, e.hra, e.da, e.gross);
    return 0;
}
