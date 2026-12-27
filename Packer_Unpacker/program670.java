import java.io.*;
import java.util.*;

public class program670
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
        
    }
}
