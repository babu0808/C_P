#include<stdio.h>
#include<stdlib.h>
#include <string.h>

typedef struct {
        int *elements;
        int size;
        int cap;
    }dyn_array;

    
int main()
{
    // int num;
    // scanf("%d",&num);
    // printf("num is %d",num);
    // int *arr = malloc(sizeof(int));
    // *arr = 13;
    // arr = realloc(arr,2*sizeof(int));
    // *(arr+1) = *arr;
    // printf("%d",*(arr+1));

    // char str20[20];
    // char *str = NULL;

    // strcpy(str20,"797983232");
    // printf("%s\n",str20);
    // printf("%d\n",strlen(str20));

    // str = (char *)malloc(strlen(str20)+1);
    // strcpy(str,str20);
    // printf("%s\n",str);

 dyn_array arr;
  int i;

  /* initialize array */
  arr.size = 0;
  arr.elements = calloc(1, sizeof(*arr.elements));
  arr.cap = 1;  /* room for 1 element */

  /* expand by 5 more elements */
  arr.elements = realloc(arr.elements,(5+arr.cap)*sizeof(arr.elements));
//   arr.elements = realloc(arr.elements, (5 + arr.cap)*sizeof(*arr.elements));
  if (arr.elements != NULL)
    arr.cap += 5; /* increase capacity */

  /* add an element and increase size */  
  if (arr.size < arr.cap) {
    arr.elements[arr.size] = 50; /* add element to array */
    arr.size++;
  }
  else
    printf("Need to expand array.");

  /* display array elements */
  for (i = 0; i < arr.cap; i++)
    printf("Element %d: %d\n", i, arr.elements[ i ]);
    
}