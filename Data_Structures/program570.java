class node
{
    public int data;
    public node next;
    public node prev;

    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;
    }
}
class DoublyCL
{
    public node first;
    public node last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linked List object get created.");
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {}

    public void InsertLast(int iNo)
    {}

    public void InsertAtPos(int iNo, int iPos)
    {}

    public void DeleteFirst()

    {}
    public void DeleteLast()
    {}

    public void DeleteAtPos(int iPos)
    {}

    public void Display()
    {}

    public int Count()
    {
        return iCount;
    }
}

public class program570 {
    public static final void main(String A[])
    {
        DoublyCL obj = new DoublyCL();
    }
}
