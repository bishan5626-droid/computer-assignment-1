#include <iostream>
using namespace std;
class student
{
int year,rollno,price,dis,percent;
string name;
   int discountPrice(int per){
    dis=price-(price*per/100);
    return dis;
   }

  public:
    void getDiscountedprice(string n,int r,int y,int p,int per){
        name=n;
        rollno=r;
        year=y;
        price=p;
        percent=per;
        discountPrice(percent);
    }

    void display(){
        cout<<"Rollno: "<<rollno<<endl;
        cout<<"Year: "<<year<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Discounted Price: "<<dis<<endl;
    }
};
int main(){
    student s;
    s.getDiscountedprice("John",101,2,1000,10);
    s.display();
    return 0;

}

