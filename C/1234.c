#include <stdio.h>
#include <stdlib.h>

void show(int*, int, int, const char*);
void merge_proc(int*, int, int, int);
void merge_sort(int*, int, int);

int main()
{
    int N = 5; // Replace with your desired array size
    int a[] = {5, 4, 3, 2, 1}; // Replace with your array elements

    show(a, 0, N - 1, "before sort");
    merge_sort(a, 0, N - 1);
    show(a, 0, N - 1, "after sort");

    return 0;
}

void show(int* a, int low, int high, const char* msg)
{
    int i;

    if (msg != NULL)
        puts(msg);
for (i = low; i <= high; i++)
    {
        printf("a[%d]: %d\n", i, a[i]);
    }
}

void merge_sort(int* a, int low, int high)
{
    int mid;

    if (low < high)
    {
        mid = (low + high) / 2;
        merge_sort(a, low, mid);
        merge_sort(a, mid + 1, high);
        merge_proc(a, low, mid, high);
    }
}

void merge_proc(int* a, int low, int mid, int high)
{
    int i, j, k;
    int N1 = mid - low + 1;
    int N2 = high - mid;

    int* a1 = (int*)malloc(N1 * sizeof(int));
    int* a2 = (int*)malloc(N2 * sizeof(int));

 for (i = 0; i < N1; i++)
    {
        a1[i] = a[low + i];
    }

    for (j = 0; j < N2; j++)
    {
        a2[j] = a[mid + 1 + j];
    }

    i = j = 0;
    k = low;

    while (i < N1 && j < N2)
    {
        if (a1[i] <= a2[j])
        {
            a[k] = a1[i];
            i++;
        }
        else
        {
            a[k] = a2[j];
            j++;
        }
        k++;
    }

    while (i < N1)
    {
        a[k] = a1[i];
        i++;
        k++;
    }

    while (j < N2)
    {
        a[k] = a2[j];
        j++;
        k++;
    }

    free(a1);
    a1=NULL;
    free(a2);
    a2=NULL;
}
