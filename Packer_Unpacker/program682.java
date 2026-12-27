import java.io.*;
import java.util.*;

public class program682
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in the folder are : "+fArr.length);

        }
        else
        {
            System.out.println("There is no such folder");
        }
    }
}
