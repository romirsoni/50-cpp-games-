/*
 * Name      : Romir Soni
 * C Program : 25. Structure to store and display student details
 * Problem   : Use a structure to store a student's roll number, name and marks.
 * Logic     : struct Student groups the three values and the dot operator accesses
 *             them. " %29[^\n]" reads a full name that contains a space.
 */
#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);
    printf("Enter name: ");
    scanf(" %29[^\n]", s.name);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("Roll Number: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
    return 0;
}
