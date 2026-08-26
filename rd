//crete an array of student object, implement methods for following operation
//1) giving input for attributes of student object
//2) displaying the attributes of student object
//3)searching particular student based on roll number
import java.util.Scanner;
class Student {
    private String name;
    private int rollNumber;
    private double avg;
    public void init(){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter name: ");
        this.name = sc.nextLine();
        System.out.print("Enter roll number: ");
        this.rollNumber = sc.nextInt();
        System.out.print("Enter average marks: ");
        this.avg = sc.nextDouble();
    }
    public void display(){
        System.out.println("Name: " + name);
        System.out.println("Roll Number: " + rollNumber);
        System.out.println("Average Marks: " + avg);
    }
    public void search(int rollNumber){
        if(this.rollNumber == rollNumber)
            display();
    }
}

class StudentExmaple2{
    public static void main(String args[]){
        Student s1 = new Student();
        s1.init();
        Student s2=new Student();
        s2.int();
        Student s3=new Student();
        s3.init();
        
    }
}