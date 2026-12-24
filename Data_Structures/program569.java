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
}

public class program569 {
    public static final void main(String A[])
    {
        DoublyCL obj = new DoublyCL();
    }
}
