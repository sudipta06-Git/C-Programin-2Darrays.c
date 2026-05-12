#include <stdio.h>
int main(){
    // 1st matrix order
    int m;
    printf("Enter no of rows of first matrix:");
    scanf("%d", &m);
    int n;
    printf("Enter no of colm of first matrix:");
    scanf("%d", &n);
    int a[m][n];
    printf("\nEnter Elements of first matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("\n");
    // wave print
    for (int i = 0; i < m; i++){
        if (i % 2 == 0){
            for (int j = 0; j < n; j++){
                printf("%d ", a[i][j]);
            }
        }
        else {
            for (int j = n - 1; j >= 0; j--){
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }
}