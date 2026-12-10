#include <iostream>
using namespace std;
class Book{
    private:
        string title,author;
        float price;
    public:
    void setDetails(string t,string a,float p){
        title=t;
        author=a;
        price=p;
    }
    void displayDetails(){
        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Price: "<<price<<endl;
    }

};
int main(){
    Book b[3];
    for(int i=0;i<3;i++){
        string t,a;
        float p;
        cout<<"Enter title,author,price of book "<<i+1<<endl;
        cin>>t>>a>>p;
        b[i].setDetails(t,a,p);
    }
    for(int i=0;i<3;i++){
        cout<<"Book "<<i+1<<" details:"<<endl;
        b[i].displayDetails();
    }
    return 0;
}