#include <iostream>
using namespace std;
class swapp{
    int a,b;
    public:
    void getDetails(int x,int y){
        a=x;
        b=y;
    }
    void swapValues(int &x,int &y){
        int temp;
        temp=x;
        x=y;
        y=temp;
    }

    void display(){
        cout<<"Before swapping: a="<<a<<" b="<<b<<endl;
        swapValues(a,b);
        cout<<"After swapping: a="<<a<<" b="<<b<<endl;
    }



};
int main(){
    swapp s;
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    s.getDetails(x,y);
    s.display();
    return 0;
}