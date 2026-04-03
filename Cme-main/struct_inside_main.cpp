#include <stdio.h>
#include <string.h>
struct Student {
        char name[50];
        int rollNumber;
    } student1;
int main()
{ 
// struct Student student1;

    // struct Student {
    //     char name[50];
    //     int rollNumber;
    // } student1;

    strcpy(student1.name, "John");
    student1.rollNumber = 101;
    printf("Name: %s, Roll Number: %d\n", student1.name, student1.rollNumber);
    return 0;
}