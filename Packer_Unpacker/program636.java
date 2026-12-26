import java.io.*;

public class program636
{
    public static void main(String A[]) // throws Exception
    {
        try
        {
            File fobj = new File("PPA.txt");
            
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
