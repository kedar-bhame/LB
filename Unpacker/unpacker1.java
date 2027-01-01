package Unpacker;

import java.io.*;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.nio.file.Path;
import java.util.Scanner;

public class unpacker1 {

    public static void main(String A[]) throws Exception
    {
        
        String FileName = "Pack.txt";

        File fobj = new File(FileName);

        if(fobj.exists() && fobj.isFile())
        {
            FileInputStream fiobj = null;
            byte bArr[] = new byte[100];
            String str = "";
            String sArr[] = null;
            int iRet = 0;
            fiobj = new FileInputStream(fobj);

            Path path = Paths.get("Folder");
            Files.createDirectories(path);

            while((iRet = fiobj.read(bArr)) != -1)
            {
                int iSize = 0;
                FileOutputStream foobj = null;

                str = new String(bArr);     // getting 100 bytes every time (stamp)

                str = str.trim();                   // trim both end of string
                str = str.replaceAll("\\s+"," ");   // replace multiple spacess in string with one space
                
                sArr = str.split(" ");      // saperate file name and size
            
                iSize = Integer.parseInt(sArr[1]);

                byte nbArr[] = new byte[iSize];
                fiobj.read(nbArr);              // read size bytes from file after stamp

                File nFile = null;
                nFile = path.resolve(sArr[0]).toFile();
                nFile.createNewFile();          // creating file
                foobj = new FileOutputStream(nFile);

                foobj.write(nbArr);

                foobj.close();
                

            }   
        }
        else
        {
            System.out.println("There is no such folder");
        }

    }
}
