// C program to implement Quick Sort Algorithm
#include <stdio.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int p = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        while (arr[i] <= p && i <= high - 1) {
            i++;
        }
        while (arr[j] > p && j >= low + 1) {
            j--;
        }
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]);
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int i,n,arr[100];
    printf("Enter the no of terms:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&arr[i]);
    }
     printf("\nUnsorted array:\n");
     for(i=0;i<n;i++)
    {
        printf("%5d",arr[i]);
    }

    quickSort(arr, 0, n - 1);
    printf("\nSorted array:\n");
    for (int i = 0; i < n; i++)
        printf("%5d", arr[i]);

    return 0;
}

