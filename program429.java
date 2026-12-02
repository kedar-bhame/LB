import java.util.*;

class program429
{
    public static void main(String A[]) {
        
        Stack <String> sobj = new Stack<String>();
        
        System.out.println(sobj.capacity());    // 10  Empty stack frame 

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj);
    }
}