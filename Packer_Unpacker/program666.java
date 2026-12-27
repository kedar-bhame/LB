import java.io.*;
import java.util.*;

public class program666
{
    public static void main(String A[]) {
        String str = "   india  is  my  country   ";
        
        // str = str.trim();
        str = str.replaceAll("\\s+"," ");
        String Arr[] =  str.split(" ");

        System.out.println(Arr.length);     // 4 Right


    }
}
