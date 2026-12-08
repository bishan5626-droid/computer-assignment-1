#include <iostream>
using namespace std;
 class Book{
    private:
     string title,author;
     float price;

     public:
       void setDetails(string t,string a,float p){
         title = t;
         author = a;
         price = p;
       }

       string getTitle(){
         return title;
       }
       string getAuthor(){
         return author;
       }
         float getPrice(){
            return price;
         }

   };

   int main(){
            Book b1,b2;
            b1.setDetails("rich dad poor dad","F. Scott Fitzgerald",100000);
            b2.setDetails("1984","George Orwell",150000);
            cout<<"Book 1 details:"<<endl;
            cout<<"Title: "<<b1.getTitle()<<endl;   
            cout<<"Author: "<<b1.getAuthor()<<endl;
            cout<<"Price: "<<b1.getPrice()<<endl;
            cout<<"Book 2 details:"<<endl;
            cout<<"Title: "<<b2.getTitle()<<endl;
            cout<<"Author: "<<b2.getAuthor()<<endl;
            cout<<"Price: "<<b2.getPrice()<<endl;

            return 0;
         }