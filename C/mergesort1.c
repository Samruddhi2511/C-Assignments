#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int*, int);                    //declaration
void show(int*, int, const char*);
void merge_sort(int*, int, int);
void merge_proc(int*, int, int, int);

int main()
{
    int* a = NULL;       //declaration and initialization of variables
    int N;
    int start_time, end_time, delta_time;    //i.e. variable for calculating execution time

    puts("Enter the number of elements to sort:\n");
    scanf("%d", &N);

    if (N < 0)                //checking size 
    {
        puts("Invalid input array size\n");
        exit(EXIT_FAILURE);
    }

    a = (int*)malloc(N * sizeof(int));      //for dynamic memory allocation . allocate memory on heap

    if (a == NULL)                //check successfull memory allocation
    {
        puts("Error in memory allocation\n");
        exit(EXIT_FAILURE);
    }

    input(a, N);                //function calls
    show(a, N, "Before sort\n");
    start_time = time(0);        //measure start time
    merge_sort(a, 0, N - 1);
    end_time = time(0);          //after sorting end time measures
    delta_time = end_time - start_time;            //execution time
    show(a, N, "After sort\n");         //to display array after sorting 

    printf("Total elapsed time is %d seconds\n", delta_time);

    free(a);           //free allocated memory
    a = NULL;

    return 0;       //successfull program execution
}

void input(int* a, int N)             
{
    int i;
    srand(time(0));      //for filling array with random values with rand
    //in c feels random values  

   for (i = 0; i < N; i++)
    {
        a[i] = rand();
    }
}

void show(int* a, int N, const char* msg)
{
    int i;
    if (msg != NULL)
        puts(msg);

    for (i = 0; i < N; i++)
    {
        printf("a[%d]: %d\n", i, a[i]);
    }
    
}

void merge_sort(int* a, int low, int high)
{
    int mid;

    if (low < high)                         //recurssive call to merge sort
    {
        mid = (low + high) / 2;                 
        merge_sort(a, low, mid);            //left half
        merge_sort(a, mid + 1, high);       //calls merge sort on right half from mid+1 to high
        merge_proc(a, low, mid, high);      //divide conqure stratergy   for merge and sort small segment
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





