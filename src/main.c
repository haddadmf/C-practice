#include <stdio.h>
#include <stdlib.h>
#include "utils.h"


int main(int argc, char *argv[])
{
    // checks that there are at least 2 command line arguments
    if (argc < 2)
    {
        printf("Usage: %s <number>\n", argv[0]);
        return 1;
    }

    // takes argv[1] (the second argument) and makes it an integer
    int n = atoi(argv[1]);

    // calls create_array passing n, the desired size of the array
    IntArray arr = create_array(n);

    // checks to make sure arr points to the front of the array
    // and not nothing
    if(arr.data == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    // prints the array, passing the pointer arr and the size
    print_array(&arr);

    // frees arr from heap
    free(&arr);

    // return 0 exits the function after success
    return(0);
}