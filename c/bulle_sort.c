#include <stdio.h>

void bulle_sort(int* arr, int sz)
{   
    int i = 0;
    for( i = 0; i < sz - 1; i++)
    {   
        int j = 0;
        for(j = 0; j < sz - 1 - i; j++)
        {
            if(arr[j]< arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int arr[] = {1,3,3432,4,3,5,4,5,6,6,342,3,9};
    int sz = sizeof(arr) / sizeof(arr[0]);
    bulle_sort(arr,sz);
    int i = 0;
    for(i;i < sz; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}

