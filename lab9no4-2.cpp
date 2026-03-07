#include <stdio.h>
void swapValue(int *a, int *b, int *c);
void swapArray(int a[], int b[], int size);

int main() {

    int a = 1, b = 2, c = 3;

    printf("Before swap function: a=%d, b=%d, c=%d\n", a, b, c);

    swapValue(&a,&b,&c);

    printf("After swap function: a=%d, b=%d, c=%d\n", a, b, c);


    int ar1[5] = {1,2,3,4,5};
    int ar2[5] = {10,20,30,40,50};
    int i;

    printf("\nBefore swap array\n");

    printf("Array1: ");
    for(i=0;i<5;i++)
        printf("%d ",ar1[i]);

    printf("\nArray2: ");
    for(i=0;i<5;i++)
        printf("%d ",ar2[i]);


    swapArray(ar1,ar2,5);


    printf("\n\nAfter swap array\n");

    printf("Array1: ");
    for(i=0;i<5;i++)
        printf("%d ",ar1[i]);

    printf("\nArray2: ");
    for(i=0;i<5;i++)
        printf("%d ",ar2[i]);

    return 0;
}

void swapValue(int *a, int *b, int *c){

    int temp;

    temp = *a;
    *a = *b;
    *b = *c;
    *c = temp;

}

void swapArray(int a[], int b[], int size){

    int i,temp;

    for(i=0;i<size;i++){

        temp = a[i];
        a[i] = b[i];
        b[i] = temp;

    }

}