import java.io.*;
import java.util.*;

public class program674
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

        foobj.write("Jay Ganesh...");
        foobj.close();

    }
}
