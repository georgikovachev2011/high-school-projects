#include <stdio.h>

struct student {
    char name[21];         
    int class_number;
    double average_grade;
};

int main(void) {
    struct student s = {"Ivan", 12, 5.75};

    printf("Name: %s\n", s.name);
    printf("Class number: %d\n", s.class_number);
    printf("Average grade: %.2f\n", s.average_grade);

    return 0;
}