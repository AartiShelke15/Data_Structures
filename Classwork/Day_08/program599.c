//Binary Search Tree
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Insert(PPNODE first , int iNO)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNO;
    newn -> lchild = NULL;
    newn -> rchild = NULL;

    if(*first == NULL)   // Tree is empty
    {
        *first = newn;
    }
    else                 // Tree contains atleast one node
    {
        temp = *first;

        while(1)    // while(1)  Unconditional loop(we write break in it)
        {
            if(iNO == temp -> data)   // Duplicate element
            { 
                printf("unable to insert : Duplicate element\n");
                free(newn);
                break;
            }
            else if(iNO < temp -> data)  // data is smaller
            {
                if(temp -> lchild == NULL)
                {
                    temp -> lchild = newn;
                    break;
                }

                temp = temp -> lchild;
            }
            else if (iNO > temp -> data) // data is bigger
            {
                if(temp -> rchild == NULL)
                {
                    temp -> rchild = newn;
                    break;
                }

                temp = temp -> rchild;
            }
        }
    }
}

int main()
{
    PNODE head = NULL;

    Insert(&head , 21);
    Insert(&head , 11);
    Insert(&head , 51);

    return EXIT_SUCCESS;
}