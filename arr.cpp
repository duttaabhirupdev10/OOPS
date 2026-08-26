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
    student s[100];
    // input
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter the details of" << i + 1 << "student";
        s[i].set();
    }
    // output
    cout << "name\troll\tavg\n";
    for (int i = 0; i < 5; i++)
    {

        s[i].show();
    }
    return 0;
}