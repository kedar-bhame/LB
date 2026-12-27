import java.io.*;
import java.util.*;

public class program681
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");
        }
        else
        {
            System.out.println("There is no such folder");
        }
    }
}
