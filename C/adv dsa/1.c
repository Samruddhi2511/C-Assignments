#include<stdio.h>

int maxmoney(int num[], int, int);
int max(int n1,int n2);

int main()
{
    int n,robed;
    int num[]={2,7,9,3,1};
    n=5;

    robed=maxmoney(num,0,n);      //amount=num cha array, curr house=0, no of total houses=n;
   
    printf("maximum money robed:%d",robed);
    return 0;
}

int max(int n1,int n2)
{
    return n1>n2?n1:n2;
}

int maxmoney(int num[], int current_house, int n)
{
   int rob,notrob;
   if(current_house>=n)
   {
        return 0;              //ethun return karayla value nahi so return 0
   }
   
   rob=num[current_house]+maxmoney(num,current_house+2,n);     //left side kdun max value yeil
   notrob=maxmoney(num,current_house+1,n);           //right side kdun ji max value yeil ti

   return max(rob,notrob);    //max from both right nd left
}


