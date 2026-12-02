import java.util.*;

class program445
{
    public static void main(String A[]) 
    {
        // Non synchronised
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");   
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

        System.out.println(hobj.keySet());

    }
}