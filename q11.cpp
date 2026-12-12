#include <iostream>
using namespace std;
 class overld{
    public:
    int display(int a){
        return a;
    }
    double display(double b){
        return b;
    }
    string display(string name){
        return name;
    }

 };
 int main(){
    overld l1,l2,l3;
    cout<<l1.display("bishan")<<endl;
    cout<<l2.display(2)<<endl;
    cout<<l3.display(0.222)<<endl;

 }