#include <stdio.h>
void sortarray(int arr[], int n);
//int binarysearch(int arr[], int x, int n);
int binaryrec(int arr[], int l, int h, int x);
int main()
{
    int i, x, n, ind ;
    printf("enter the array size");
    scanf("%d", &n);
    int arr[n];
    printf("enter the elements");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    sortarray(arr, n);
    printf("Enter the number you want to search");
    scanf("%d", &x);

    ind = binaryrec(arr, x,0,n-1);
    if (ind == -1)
        printf("the no is not present at -1 index");
    else
        printf("the index is \n");
    printf("%d", ind);

    return 0;
}
void sortarray(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


int binaryrec(int arr[], int x, int l, int h)
{
    int m;

    if (l < h)
    {
        m = (l + h) / 2;

        if (arr[m] == x)
            return m;
        else if (x < arr[m])
            binaryrec(arr, x, l, m - 1);
        else
            binaryrec(arr, x, m + 1, h);
    }
}