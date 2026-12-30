class node
{
    public int data;
    public node next;
    public node prev;

    public node(int no)
    {
        data = no;
        next = null;
        prev = null;
    }
}

class DoublyCL
{
    public node first;
    public node last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linked list object gets created...");

        first = null;
        last = null;
        iCount = 0;
    }

    public void InsertFirst(int iNO)
    {

    }

    public void InsertLast(int iNO)
    {
        
    }

    public void InsertAtPos(int iNO, int iPos)
    {
        
    }

    public void DeleteFirst()
    {

    }

    public void DeleteLast()
    {
        
    }

    public void DeleteAtPos(int iPos)
    {
        
    }

    public void Display()
    {

    }

    public int Count()
    {
        return iCount;
    }
}

class program570
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();
    }
}
