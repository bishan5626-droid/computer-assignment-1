#include <iostream>
using namespace std;
class maximum{
    int a,b;
    public:
    void getDetails(int x,int y){
        a=x;
        b=y;
    }
    inline int max(){
        return (a>b)?a:b;
    }
    void display(){
        cout<<"Maximum is "<<max()<<endl;
    }
};
int main(){
    maximum m;
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    m.getDetails(x,y);
    m.display();
    return 0;
}