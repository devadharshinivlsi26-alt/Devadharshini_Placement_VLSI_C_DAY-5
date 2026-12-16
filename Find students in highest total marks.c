#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float total;
};

int main() {
    int n, topIdx = 0;
    struct Student s[50];
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Student %d (Roll Name Total): ", i + 1);
        scanf("%d %49s %f", &s[i].roll, s[i].name, &s[i].total);
        if (s[i].total > s[topIdx].total) {
            topIdx = i;
        }
    }

    printf("\nTopper: %s (Roll: %d) with Total Marks = %.2f\n",
           s[topIdx].name, s[topIdx].roll, s[topIdx].total);
    return 0;
}
