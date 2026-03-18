#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    char grade[5];
} Student;

void print_student(Student *ptr) { printf("%s %s\n", ptr->name, ptr->grade); }

int main() {
    int n = 3;
    Student *student = malloc(n * sizeof(Student));

    strcpy(student[0].name, "Foo");
    strcpy(student[0].grade, "A++");

    strcpy(student[1].name, "Bar");
    strcpy(student[1].grade, "A");

    strcpy(student[2].name, "Baz");
    strcpy(student[2].grade, "B");

    int i = 0;

    while (i < n) {
        print_student(&student[i]);
        i++;
    }

    free(student);
}
