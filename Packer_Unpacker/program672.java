import java.io.*;
import java.util.*;

public class program672
{
    public static void main(String A[]) {
        String Fname = "Marvellous.txt";
        int Fsize = 1987;

        String Header = Fname+" "+Fsize;

        System.out.println(Header);
        System.out.println(Header.length());

        for(int i = Header.length(); i < 100; i++)
        {
            Header = Header + " ";
        }
        
        System.out.println(Header);
        System.out.println(Header.length());

        //  Above code in used in packing
        //  Below code is used in unpacking

        Header = Header.trim();
        System.out.println(Header);
        System.out.println(Header.length());

        String Tokens[] = Header.split(" ");

        System.out.println("File name is : "+Tokens[0]);
        System.out.println("File size is : "+Tokens[1]);
        
    }
}
