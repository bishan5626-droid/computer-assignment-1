#include <iostream>
using namespace std;
class counter{
    private:
    static int count;
   
    public:
    counter(){
        count++;
    }
    void displayCount(){
        cout<<"Count: "<<count<<endl;
    }
};
 int counter::count=0;

 int main(){
    counter c1,c2,c3;
    c1.displayCount();
    return 0;
 }
