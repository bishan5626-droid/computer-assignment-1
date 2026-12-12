#include <iostream>
#include <cmath>
using namespace std;
 class dstance{
    double x1,x2,y1,y2;
    public:
    void getDetail(double xx1, double yy1 , double xx2 , double yy2){
        x1=xx1;
        x2=xx2;
        y1=yy1;
        y2=yy2;
    
    }

    inline double dist(){
        return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    }

    void display(){
        cout<<"the distance is" << dist() << endl;
    }
 };
int main(){
 dstance d1;
 d1.getDetail(2,3,5,7);
 d1.display();
 return 0;
}
 