import java.io.*;
import java.util.*;

public class program638
{
    public static void main(String A[])  throws Exception
    {
        Scanner scanner = null;
        String Filename = null;
        File fobj = null;

        scanner = new Scanner(System.in);

        System.out.println("Enter hte file name : ");
        Filename = scanner.nextLine();

        fobj = new File(Filename);

        if(fobj.exists())
        {
            System.out.println("File is already present");
        }
        else
        {
            fobj.createNewFile();
            System.out.println("File gets successfully created");
        }
        
    }
}
