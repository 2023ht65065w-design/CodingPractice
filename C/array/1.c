/*
Question:

input
Array is half filled with elements and next half is blank. write a code to full the black space with repreted elements.

size of array = 8;

int arr[8] = {1,2,3,4};

output:

1,1,2,2,3,3,4,4 --> all 8 location will filled.

*/

#include<stdio.h>

void main()
{
    int arr[8] = {1,2,3,4};

    int size = sizeof(arr)/sizeof(arr[0]);
    int half = size/2;

    printf("half = %d\n", half);

    for(int i = half-1; i >= 0; i--)
    {
        arr[i*2] = arr[i];
        arr[(i*2)+1] = arr[i];
    }

    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}