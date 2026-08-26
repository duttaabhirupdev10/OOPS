import java.util.*;
class Student
{
	private String name,dept;
	private int roll;
	public void set()
	{
		Scanner sc=new Scanner(System.in);
		System.out.print("Name:");
		this.name=sc.next();
		System.out.print("Roll");
		this.roll=sc.nextInt();
		System.out.print("Dept:");
		this.dept=sc.next();
	}
	public void display()
	{
		System.out.println(this.name+"\t"+this.roll+"\t"+this.dept);
	}
}
class StudentDemo
{
	public static void main(String  args[])
	{
		Student s1=new Student();
		System.out.println("\nEnter details for 1st student:");
		s1.set();
		Student s2=new Student();
		System.out.println("\nEnter details for 2nd student:");
		s2.set();
		System.out.println("\nDetails of 1st student:");
		s1.display();
		System.out.println("\nDetails of 2nd student:");
		s2.display();
	}
}
