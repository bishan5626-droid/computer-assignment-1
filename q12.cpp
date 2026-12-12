#include <iostream>
using namespace std;

class cls {
public:
    inline int max(int a, int b) {
        return (a > b) ? a : b;
    }

    inline int max(int a, int b, int c) {
        if ((a > b) && (a > c)) {
            return a;
        } else if ((b > a) && (b > c)) {
            return b;
        }
        else{
            return c;
        }
      }

    inline double max(double a, double b) {
        return (a > b) ? a : b;
    }
};
int main(){
    cls c1,c2,c3;
 cout<<"the highest int among three is"<<c1.max(1,2,3)<<endl;
 cout<<"the highest float value among two is"<<c2.max(12.3,3.2)<<endl;
 cout<<"the highest int among two is"<<c3.max(1,2)<<endl;
   
}



