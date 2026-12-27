import java.io.*;
import java.util.*;

public class program686
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = "Demo";
        String Header = "";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in the folder are : "+fArr.length);

            for(int i = 0; i < fArr.length; i++)
            {
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                System.out.println(Header);
                System.out.println(Header.length());

                for(int j = Header.length(); j < 100; j++)
                {
                    Header = Header + " ";
                }

                System.out.println(Header);
                System.out.println(Header.length());

                Header = "";    // IMP
            }
            

        }
        else
        {
            System.out.println("There is no such folder");
        }
    }
}
