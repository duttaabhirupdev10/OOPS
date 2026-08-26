import java.util.Scanner;
class Student{
    private String name;
    private int roll;
    private double avg;
    public void init(){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter name: ");
        this.name = sc.nextLine();
        System.out.print("Enter roll number: ");
        this.roll = sc.nextInt();
        System.out.print("Enter average marks: ");
        avg = sc.nextDouble();
    }
    public void display(){
        System.out.println("Name: " + name);
        System.out.println("Roll Number: " + roll);
        System.out.println("Average Marks: " + avg);
    }
}

class StudentExample{
    public static void main(String args[]){
        Student s1 = new Student();
        s1.init();
        s1.display();
        Student s2 = new Student();
        s2.init();
        s2.display();
    }
}