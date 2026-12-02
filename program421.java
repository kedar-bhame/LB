import java.util.*;
class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public Student(int A, String B, float C, String D)
    {
        this.Rno = A;
        this.Name = B;
        this.Marks = C;
        this.City = D;
    }

    @Override
    public String toString()
    {
        return Rno+" | "+Name+" | "+Marks+" | "+City;
    }
}

class program421
{
    public static void main(String A[]) {
        
        LinkedList <Student> lobj = new LinkedList<Student>();

        Student sobj1 = new Student(11,"Amit",89.78f,"Pune");
        Student sobj2 = new Student(12,"Pooja",78.78f,"Mumbai");
        Student sobj3 = new Student(13,"Rahul",80.78f,"Satara");
        Student sobj4 = new Student(14,"Kalpana",90.78f,"Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());;
        }

        lobj.clear();
        
    }
}