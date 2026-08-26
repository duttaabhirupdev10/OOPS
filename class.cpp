#include <iostream>
using namespace std;
class student
{
    char name[20];
    int roll;
    double avg;
public:
    void set()
    {
        cout << "\n Enter name:";
        cin >> name;
        cout << "\n Enter Roll:";
        cin >> roll;
        cout << "\n Enter avg marks:";
        cin >> avg;
    }
    void show()
    {
        cout << "Details of student:";
        cout << name << "\t" << roll << "\t" << avg << endl;
    }
};

int main()
{
    student s; // static object
    cout << "Enter details of 1st student:";
    s.set();
    s.show();
    student *ptr; // Dynamic object
    ptr = new student();
    cout << "Enter details of 2nd student ";
    ptr->set();
    ptr->show();
    return 0;
}