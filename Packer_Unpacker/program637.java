import java.io.*;

public class program637
{
    public static void main(String A[]) // throws Exception
    {
        try
        {
            File fobj = new File("LB.txt");
            
            // Checked Exception - IOException
            
            fobj.createNewFile();   // File gets created
        }
        catch(IOException iobj) // Specidic catch
        {
            System.out.println("Exception occured : "+iobj);
        }
        catch(Exception eobj)   // Generic catch
        {
            System.out.println("Exception occured : "+eobj);
        }
        
    }
}
