package Unpacker;

import java.io.*;
import java.util.Scanner;

public class unpacker1 {

    public static void main(String A[]) throws Exception
    {
        
        String FileName = "Pack.txt";

        File fobj = new File(FileName);

        if(fobj.exists() && fobj.isFile())
        {
            FileInputStream fiobj = null;
            File fArr[] = null;
            byte bArr[] = new byte[100];
            String str = "";
            String nstr = "";
            String sArr[] = null;
            int iRet = 0;
            fiobj = new FileInputStream(fobj);


            while((iRet = fiobj.read(bArr)) != -1)
            {
                int iSize = 0;
                FileOutputStream foobj = null;
                // fiobj.read(bArr);

                str = new String(bArr);
        
                // System.out.println(str);
                // System.out.println(str.length());
                str = str.trim();                   // trim both end of string
                str = str.replaceAll("\\s+"," ");   // replace multiple spacess in string with one space
                // System.out.println(str);
                // System.out.println(str.length());

                sArr = str.split(" ");
                // System.out.println(sArr.length);
                // System.out.println(sArr[0]);
                iSize = Integer.parseInt(sArr[1]);
                // System.out.println(iSize);

                byte nbArr[] = new byte[iSize];
                fiobj.read(nbArr);
                nstr = new String(nbArr);
                // System.out.println(nstr);

                File nFile = null;
                nFile= new File(sArr[0]);
                nFile.createNewFile();
                foobj = new FileOutputStream(nFile);

                foobj.write(nbArr);

                foobj.close();
                

            }
            // System.out.println(fiobj.read(bArr,0,100));


            
        }
        else
        {
            System.out.println("There is no such folder");
        }

    }
}
