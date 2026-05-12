#include <stdio.h>
int main(){
    int r, c;
    printf("Enter the number of rows:");
    scanf("%d", &r);
    printf("Enter the number of columns:");
    scanf("%d", &c);
    int arr[r][c]; 
    float avg;
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            scanf("%d", &arr[i][j]);
        }
    }
     printf("\n");
     for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    } 
    for(int i=0;i<r;i++){
        int sum=0;
        for(int j=0 ;j<c; j++){
            sum=sum+arr[i][j];
        }
         avg= (float)sum/c;
         printf("%dst row sum of given row matrix : %d\n",i+1,sum);
         printf("%dst row Average of given row matrix : %.2f\n",i+1,avg);
         }
    }