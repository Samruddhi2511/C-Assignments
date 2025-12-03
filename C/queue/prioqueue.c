#include<stdio.h>
#include<stdlib.h>

struct element
{
    int data;
    int priority;
};

struct PQueue
{
    struct element *arr;
    int capacity;
    int size;

};

void main()
{
    struct PQueue *pq=NULL;
    pq=createqueue();





}

struct PQueue *createqueue(struct PQueue *pq)
{
    struct  PQueue *pq=NULL;

    pq=(struct PQueue*)malloc(sizeof(struct PQueue));


    if (pq==NULL)
    {
        puts("error in memoery allocation");
        exit(EXIT_FAILURE);
    }
    else
    {

    }
    
}
