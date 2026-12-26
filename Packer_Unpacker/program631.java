import java.io.*;

public class program631
{
    public static void main(String A[])
    {
        File fobj = new File("PPA.txt");

        if(fobj.exists())
        {
            System.out.println("File is present in current Directory");

        }
        else
        {
            System.out.println("There is no such file");
        }
        
    }
}
