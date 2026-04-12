#include <stdio.h>
typedef struct {
    int a;
    char b;
}simpleStruct;

typedef struct  {
    int id;
    char name[20];
    float salary;
}Person;

int main()
{
    
    simpleStruct a = {      //clean and safer initialization
        .a = 10, 
        .b = 'B'};

    printf("%d\n",a.a);

    Person P = {
        1,
        "babumalagaveli",
        10900000.0};     //auto default and one time initialization

    Person P1;
    P1 = P;

    printf("%f\n",P.salary);
    printf("%s\n",P1.name);

    strcpy(P1.name,"naresh");      //rule to copy strings       P1.name = "naresh" throws an error
     printf("%s\n",P1.name);


return 0;
}