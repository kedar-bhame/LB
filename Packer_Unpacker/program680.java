import java.io.*;
import java.util.*;

public class program680
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = "Hello";

        File fobj = new File(FolderName);

        if(fobj.exists())
        {
            System.out.println("Folder is present");
        }
        else
        {
            System.out.println("There is no such folder");
        }
    }
}
