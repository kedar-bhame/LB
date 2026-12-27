import java.io.*;
import java.util.*;

public class program662
{
    public static void main(String A[]) {
        String str = "  abc   de  fgh   ijk lm   yz  "; 

        System.out.println(str.length());   //31
        System.out.println(str);    //  

        str = str.trim();
        System.out.println(str);
        System.out.println(str.length());   //27

        str = str.replaceAll("\\s+"," ");

        System.out.println(str);
        System.out.println(str.length());   // 20
    }
}
