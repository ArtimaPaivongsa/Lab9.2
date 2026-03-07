#include <stdio.h>
#define MAX 10

void inputArray(int arr[], int n);
void showArray(int arr[], int n);
void constructMatrix(int A[], int B[], int P[][MAX], int n);
void showMatrix(int P[][MAX], int n);

int main(){
    int A[MAX], B[MAX];
    int P[MAX][MAX];
    int n;
    scanf("%d",&n);

    printf("Input array A\n");
    inputArray(A,n);

    printf("Input array B\n");
    inputArray(B,n);

    printf("Matrix P\n");

    constructMatrix(A,B,P,n);

    showMatrix(P,n);

    return 0;
}

void inputArray(int arr[], int n){
    int i;
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
}

void showArray(int arr[], int n){
    int i;
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    printf("\n");
}

void constructMatrix(int A[], int B[], int P[][10], int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){

            P[i][j] = A[i] * B[j];

        }
    }
}

void showMatrix(int P[][10], int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){

            printf("%d ",P[i][j]);

        }
        printf("\n");
    }

}