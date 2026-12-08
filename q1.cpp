#include <iostream>
using namespace std;

    class student{
    public:
        int rollno ,year;
        string name,program,email;
    void input(){
        cout<<"Enter rollno,name,program,year,email"<<endl;
        cin>>rollno>>name>>program>>year>>email;
    }
    
    void display(){
        cout<<"Rollno"<<rollno<<endl;
        cout<<"Name"<<name<<endl;
        cout<<"Program"<<program<<endl;
        cout<<"Year"<<year<<endl;
        cout<<"Email"<<email<<endl;
    }
};

int main(){
    student s;
    s.input();
    s.display();
    return 0;
}