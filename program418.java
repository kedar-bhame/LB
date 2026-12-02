class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    @Override
    public String toString()
    {
        return Rno+" | "+Name+" | "+Marks+" | "+City;
    }
}

class program418
{
    public static void main(String A[]) {
        
        Student sobj = new Student();
        sobj.Rno = 11;
        sobj.Name = "Amit";
        sobj.Marks = 89.78f;
        sobj.City = "Pune";

        System.out.println(sobj);   // Implicite call to toString
    }
}