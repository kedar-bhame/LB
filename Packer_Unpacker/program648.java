import java.io.*;
import java.util.*;

public class program648
{
    public static void main(String A[])  throws Exception
    {
        Scanner scanner = null;
        String Filename = null;
        File fobj = null;
        FileOutputStream foobj = null;
        String str = "World";
        byte Arr[] = str.getBytes();

        scanner = new Scanner(System.in);

        System.out.println("Enter hte file name : ");
        Filename = scanner.nextLine();

        fobj = new File(Filename);

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);

            foobj.write(Arr);       // Error resolved

            foobj.close();
        }
        else
        {
            System.out.println("File gets successfully created");
        }
        
    }
}
