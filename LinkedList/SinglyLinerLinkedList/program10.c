#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;               //4
    struct node *next;      //8
};                          //12

int main()
{
    struct node obj;
    struct node *p = NULL;
    struct node **q = NULL;

    p = &obj;
    q = &p;

    return EXIT_SUCCESS;
}