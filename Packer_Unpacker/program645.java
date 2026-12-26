import java.io.*;
import java.util.*;

public class program645
{
    public static void main(String A[])  throws Exception
    {
        Scanner scanner = null;
        String Filename = null;
        File fobj = null;
        FileOutputStream foobj = null;

        scanner = new Scanner(System.in);

        System.out.println("Enter hte file name : ");
        Filename = scanner.nextLine();

        fobj = new File(Filename);

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);

            foobj.write("Hello");       // Error

            foobj.close();
        }
        else
        {
            System.out.println("File gets successfully created");
        }
        
    }
}
