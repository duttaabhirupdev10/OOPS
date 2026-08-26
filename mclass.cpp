#include<iostream>
using namespace std;
class student
{
    private:
        char name[20];
        int roll;
        double avg;
    public:
        void set(){
            cout<<"Name:";
            cin>>name;
            cout<<"Roll:";
            cin>>roll;
            cout<<"avg";
            cin>>avg;
        }
        void show(){
            cout<<name<<"\t"<<roll<<"\t"<<avg<<endl;
        }
};

class studentlist
{
    private:
        student*list[500];
        int n;
    public:
        void setlist(){
            cout<<"Enter number of students:";
            cin>>n;
            if(n>500){
                cout<<"\nInvalid number of students";
                return;
            }
        }
        void input(){
            int i;
            for (i=0;i<n;i++){
                list[i]=new student();
                list[i]->set();
                cout<<"\n----------";
            }
        }
        void output(){
            int i;
            cout<<"\nName\troll\tavg";
            cout<<"\n--------";
            for (i=0;i<n;i++){
                list[i]->show();
            }
        }
};

int main()
{
    studentlist s1;
    s1.setlist();
    s1.input();
    s1.output();
    return 0;
}