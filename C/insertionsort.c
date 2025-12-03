#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void input(int*,int);
void show(int*,int,const char*);

void swap(int*,int*);
void insertion_sort(int*,int);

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

   end_time=time(0);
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



void swap(int*num1,int*num2)
{

 int temp;

 temp=*num1;
 *num1=*num2;
 *num2=temp;

}

void insertion_sort(int*a,int N)
{
    int i,key,temp;
    for(i=1;i<N;i++)
    {
      key=a[i];
      temp=i-1;
      while(temp>=0 && a[temp]>key)
      {
         a[temp+1]=a[temp];
         temp=temp--;
      }
      a[temp+1]=key;
    }
    
    
}