#include<stdio.h>
int main(){
    int r, c;
    printf("Enter the number of rows:");
    scanf("%d", &r);
    printf("Enter the number of columns:");
    scanf("%d", &c);
    int arr[r][c];
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++) {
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
    int index=0;
    int maxSum=0;
    for( int i= 0 ;i <r ; i++){
        int sum=0;
        for( int j=0 ; j<c ; j++){
            sum+= arr[i][j];
        }
        if( i==0 || sum > maxSum)
        maxSum=sum;
        index=i;
    }
    printf("Row with maximum index:%d\n", index);
    printf("Row with maximum Sum:%d\n", maxSum);

    return 0;
}