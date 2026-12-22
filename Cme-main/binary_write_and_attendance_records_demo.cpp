#include<string.h>
#include<stdio.h>
#include<stdlib.h>

typedef struct{
  int num;
  char *str;
}attendance;

int main()
{

    char str[] = {0x42, 0x4C, 0x45, 0x20, 0x43, 
                                 0x6F, 0x6D, 0x6D, 0x61, 0x6E, 0x64};
int size = sizeof(str) / sizeof(str[0]);
    FILE *fp = fopen("sample.txt","w");
    if(fp == NULL)
    {
        return 1;
    }
    fwrite(str, sizeof(char), size, fp);
    fclose(fp);


     int *ptr;
  ptr = (int *)malloc(10*sizeof(*ptr));  /* a block of 10 ints */
  if (ptr != NULL)
    *(ptr+2) = 50;  /* assign 50 to third int */
  printf("%d\n", *(ptr+2));  /* 50 */

  free(ptr);

attendance *atterep;

int attRepCnt = 10;
atterep = (attendance *)calloc(attRepCnt,sizeof(attendance));
if (atterep != NULL)
{
for(int i=0;i<attRepCnt;i++)
{
  int temp;
  char name[100];  // Adjust size based on expected input

  printf("Enter number: \n");
  scanf("%d", &temp);

  printf("Enter name: \n");
  scanf("%s", name);  // Limiting input to avoid buffer overflow

  (atterep+i)->num = temp;
  (atterep+i)->str = (char *)malloc(sizeof(name));
  strcpy((atterep+i)->str,(const char *)name);
  
}

}
 for (int k = 0; k < attRepCnt; k++) {
    printf("%d\t%s\n", (atterep+k)->num, (atterep+k)->str);
  }


   
}