#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define TRUE 1

void show(int*,int,const char*);
void merge_proc(int*,int,int,int);
void show(int*,int,const char*);
void merge_sort(int*,int,int);

void main()
{
    int a, low,mid,high;
    show(a,N,"before sort");
    merge_sort(a,low,mid,high);
    
    show(a,N,"after sort");

}

void show(int*a,int N,const char* msg)
{
    int i;

    if (msg!=NULL)  
       puts(msg);

    for(i=low; i<=high;i++)
    {
        printf("a[%d]:%d\n" ,i,a[i]);

    }

}


void merge_sort(int* a,int low,int high)
{
    int mid;

    if(low<high)
    {
        mid=(low+high)/2;
        merge_sort(a,low,mid);
        merge_sort(a,mid+1,high);
        merge_proc(a,low,mid,high);


    }
    free(a);
    a=NULL;

}
void merge_proc(int* a, int low, int mid, int high)
{
    int i = 0, j = 0, k = low;  // Initialize k to the starting index of the subarray
    int N1 = mid - low + 1;
    int N2 = high - mid;

    int* a1 = (int*)malloc(N1 * sizeof(int));
    if (a1 == NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    }

    int* a2 = (int*)malloc(N2 * sizeof(int));
    if (a2 == NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    }

    for (i = 0; i < N1; i++)
    {
        a1[i] = a[low + i];
    }

    for (i = 0; i < N2; i++)
    {
        a2[i] = a[mid+ 1 + i];
    }

    i = j = 0;  

    while (i < N1 && j < N2)
    {
        if (a1[i] < a2[j])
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

    // Copy remaining elements from a1 and a2, if any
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