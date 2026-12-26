import java.io.*;
import java.util.*;

public class program642
{
    public static void main(String A[])  throws Exception
    {

        FileReader  fobj = new FileReader("Python.txt");

        System.out.println((char)fobj.read());    // 74 -> J  (74 is ASCII value of 'J')
        System.out.println((char)fobj.read());    // 97 -> a  (97 is ASCII value of 'a')
        System.out.println((char)fobj.read());    // 121 -> y (121 is ASCII value of 'y')
        System.out.println(fobj.read());    // 121 -> y (121 is ASCII value of 'y')
        
    }
}
