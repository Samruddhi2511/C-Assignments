#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int*,int);
void show(int*,int,const char*);
void bubble_sort(int*,int);
void swap(int*,int*);



void main()
{
   int*a=NULL;
   int N;
   int start_time,end_time,delta_time;


   puts("enter number of elements to sort\n");
   scanf("%d",&N);

   if(N<0)
   {
    puts("Invalid input array size\n");
    exit(EXIT_FAILURE);

   }
   
   a=(int*)malloc(N*sizeof(int));

   if(a==NULL)
   {
     puts("error in memory allocation\n");
     exit(EXIT_FAILURE);

   }

   input(a,N);
   show(a,N,"before sort\n");
   start_time=time(0);
   bubble_sort(a,N);
   end_time=time(0);
   delta_time=end_time- start_time;
   show(a,N,"after sort\n");
  
   printf("total elapsed time is %d",delta_time);
   free(a);
   a=NULL;
}

void input(int*a,int N)
{
   int i;
   srand(time(0));

   for(i=0;i<N;i++)
   {
     a[i]=rand();

   }
}

void show(int*a, int N,const char*msg)
{
  int i;
  if (msg!=NULL)
    puts(msg);

  for(i=0;i<N;i++)
  {
    printf("a[%d]:%d\n",i,a[i]);
  }

}



void bubble_sort(int* a, int N)
{
    int i, itr,flag=0;
    for (itr = 0; itr < N; itr++)
    { 
        flag=0;
        for (i = 0; i < N - itr-1 ; i++)
        {
            if (a[i] > a[i + 1])
            {
                flag=1;
                swap(&a[i], &a[i + 1]);
            }
        }
    if(flag==0)
    {
      break;
    }

    }
    
}

void swap(int*num1,int*num2)
{

 int temp;

 temp=*num1;
 *num1=*num2;
 *num2=temp;

}
