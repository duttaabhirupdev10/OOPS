
/**
 * Write a description of class Hello here.
 *
 * @author (your name)
 * @version (a version number or a date)
 */
import java.util.*;
public class Hello
{
    public static void main(String args[])
    {
        int a,b,c;
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter two numbers:");
        a=sc.nextInt();
        b=sc.nextInt();
        c=a+b;
        System.out.println("Sum="+c);
        
    }
}