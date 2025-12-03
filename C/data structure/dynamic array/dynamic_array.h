//header file-declaration part

#ifndef _ARRAY_H     
#define _ARRAY_H 

typedef int data_t;     //_t bcoz it is typedef
typedef int status_t;
typedef long long s_size_t;   //for size
typedef s_size_t index_t;      //for index
typedef struct array array_t;        


struct array
{
    data_t* arr;            //in array we are storing data type  
    s_size_t N;
};

array_t* create_array(s_size_t N);



#endif