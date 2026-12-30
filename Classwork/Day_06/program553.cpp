#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prve;
}NODE , *PNODE;

#pragma pack(1)
class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        PNODE prev;

        int iCount;

        DoublyCL()
        {
            cout<<"Object created succesfully\n";
            
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {

        }

        void InsertLast(int iNo)
        {
            
        }

        void DeleteFirst()
        {
            
        }

        void DeleteLast()
        {
            
        }

        void Display()
        {
            
        }

        int Count()
        {
            
        }

        void InsertAtPos(int iNo , int iPos)
        {
            
        }

        void DeleteAtPos(int iPos)
        {
            
        }

};

int main()
{
    DoublyCL obj;


    return EXIT_SUCCESS;
}