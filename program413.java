import java.util.*;

class program406
{
    public static void main(String []A)
    {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        int iSum = 0;
        for(int iCnt = 0; iCnt < aobj.size(); iCnt++)
        {
            iSum = iSum + aobj.get(iCnt);
        }

        System.out.println("Sumation is : "+iSum);

        aobj.clear();

        System.out.println(aobj);

    }
}