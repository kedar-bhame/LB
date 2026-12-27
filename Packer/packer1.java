package Packer;

import java.util.*;
import java.io.*;
public class packer1 {
    public static void main(String A[]) throws Exception
    {
        // Scanner scanner = null;
        // scanner = new Scanner(System.in);
        // String FolderName = "";
        String FolderName = "Demo";

        // System.out.println("Enter folder name which want to pack by packer : ");
        // FolderName = scanner.nextLine();
        String Header = "";
        String FilePackName = "Pack.txt";
        
        File fobj = null;
        
        fobj = new File(FolderName);
        
        if(fobj.exists() && fobj.isDirectory())
        {
            File packObj = null;
            packObj = new File(FilePackName);
            packObj.createNewFile();
            File fArr[] = null;
            byte Buffer[] = new byte[1000];
            FileInputStream fiobj = null;
            FileOutputStream foobj = null;

            foobj = new FileOutputStream(packObj);

            fArr = fobj.listFiles();

            for(int i = 0; i < fArr.length; i++)
            {
                // System.out.println(fArr[i].getName());
                // System.out.println(fArr[i].length());
                int iRet = 0;

                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                for(int j = Header.length(); j < 100; j++)
                {
                    Header = Header + " ";  
                }
                foobj.write(Header.getBytes());

                fiobj = new FileInputStream(fArr[i]);

                while((iRet = fiobj.read(Buffer)) != -1)
                {
                    foobj.write(Buffer,0,iRet);
                }

                Header = "";
            }
            
        }
        else
        {
            System.out.println("There is no such folder");
        }


    }
}
