#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define TRUE 1

void show_subarray(int*,int,int,int,const char*);   //defining before declaration
void merge_proc(int*,int,int,int);
void show_subarray(int*,int,int,int,const char*);

void main()
{
    int a[]={1,2,3,4,10,20,30,40,50,15,25,35,45,55,65,75,5,6,7,8};

    int p=4,q=8,r=15;
    show_subarray(a,p,q,r,"before sort");
    merge_proc(a,p,q,r);
    show_subarray(a,p,q,r,"after sort");

}

void show_subarray(int*a,int p, int q,int r,const char* msg)
{
    int i;

    if (msg!=NULL)  
       puts(msg);

    for(i=p; i<=r;i++)
    {
        printf("a[%d]:%d\n" ,i,a[i]);

    }

}



void merge_proc(int* a, int p, int q, int r)
{
    int i = 0, j = 0, k = 0;  
    int N1 = q - p + 1;
    int N2 = r - q;

    

    int* a1 = (int*)malloc(N1 * sizeof(int));          //dynamic allocation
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
        a1[i] = a[p + i];
    }

    for (i = 0; i < N2; i++)
    {
        a2[i] = a[q + 1 + i];
    }

    i = j = 0;  

    while (i < N1 && j < N2)
    {
        if (a1[i] < a2[j])
        {
            a[p+k] = a1[i];
            i++;
            k++;
        }
        else
        {
            a[k] = a2[j];
            j++;
            k++;
        }
        
    }

    
    while (i < N1)
    {
        a[p+k] = a1[i];
        i++;
        k++;
    }

    while (j < N2)
    {
        a[p+k] = a2[j];
        j++;
        k++;
    }

    
}
