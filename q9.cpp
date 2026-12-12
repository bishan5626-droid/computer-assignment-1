#include <iostream>
using namespace std;
class overlding{
    public:
    int multiply (int x ,int y){
        return x*y;
    }

    double multiply ( double x ,double y){
        return x*y;
    }

    int multiply(int x ,int y,int z){
      return x*y*z;
    }
};
int main(){
   overlding l1,l2,l3;
    cout<<l1.multiply(1,5)<<endl;
    cout<<l2.multiply(3.0,4.2)<<endl;
    cout<<l3.multiply(1,5,2)<<endl;
}
