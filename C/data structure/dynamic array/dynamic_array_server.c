#include<stdio.h>
#include<stdlib.h>
#include "dynamic_array.h"


array_t* create_array(s_size_t N)
{ 
    array_t* p_arr=NULL;         //pointer to array
    p_arr=(array_t*)xcalloc(1,sizeof(data_t));

    p_arr ->N=N;

}


xcalloc(size_t nr_elements, size_t  )
