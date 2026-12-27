import java.io.*;
import java.util.*;

public class program676
{
    public static void main(String A[]) throws Exception
    {

        FileOutputStream foobj = null;
        File fobj = new File("Pune.txt");

        if(!fobj.exists())
        {
            fobj.createNewFile();
        }
        
        foobj = new FileOutputStream(fobj);

        String Data = "Jay Ganesh...";
        byte bData[] = Data.getBytes();

        foobj.write(bData);
        foobj.close();

    }
}
