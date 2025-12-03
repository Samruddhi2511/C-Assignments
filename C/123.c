#include<stdio.h>
#include<stdlib.h>
#include<time.h>


void show(int*, int ,const char*);
void input(int*,int);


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
   delta_time=end_time- start_time;
   
  
   printf("total elapsed time is %d",delta_time);
   a=NULL;

   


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


void input(int*a,int N)
{
   int i;
   srand(time(0));

   for(i=0;i<N;i++)
   {
     a[i]=rand();

   }
}



