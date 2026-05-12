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
    for (int i=0 ;i<r; i++){
        int maxValue=arr[0][0];
        for(int j=0;j<c;j++){
            if(arr[i][j]>maxValue){
                maxValue= arr[i][j];
            }
        }
        printf("Student %d : Maximum Value: %d\n",i+1,maxValue);
    }
}