#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter n");
    scanf("%d",&n);
    int arr[n];
    printf("enter elemenr");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }printf("unsorted");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    for (int i = 0; i < n ; i++) {
        for (int j = 0; j < n  - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp;
                // Swap elements
                 temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for(i=0;i<n;i++)
  {
    printf("%d\t",arr[i]);
  } 
 return 0;   
}
  
