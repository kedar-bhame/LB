import java.util.*;

class program431
{
    public static void main(String A[]) {
        
        Stack <String> sobj = new Stack<String>();
        
        System.out.println(sobj.empty());   // true

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj.empty());   // false

        System.out.println(sobj);

        System.out.println(sobj.search("Satara"));  // 2

        System.out.println(sobj.search("Sangali"));     // -1

        sobj.clear();

    }
}