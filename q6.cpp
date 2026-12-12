
#include <iostream>
#include <string>
using namespace std;

class civil{
    int year, rollno;
    string name;
    static string hod_name;
public:
    void getDetails(string n, int r, int y)
    {
        name = n;
        rollno = r;
        year = y;
    }
    void displayDetails()
    {
        cout << "Rollno: " << rollno << endl;
        cout << "Year: " << year << endl;
        cout << "Name: " << name << endl;
        cout << "HOD Name: " << hod_name << endl;
    }
    static void changeHOD(string h)
    {
        hod_name = h;
    }
};
string civil::hod_name = "Dr.Pankraj dawadi";
int main()
{
    civil c[2];
    c[0].getDetails("Bishan", 2, 2025);
    c[1].getDetails("Princess Aurora", 1, 2025);
    cout << "Original Details:" << endl;
    for(int i = 0; i < 2; i++)
    {
        c[i].displayDetails();
        cout << endl;
    }
    civil::changeHOD("Dr.Bishan dada");
    cout << "After Changing HOD:" << endl;
    for(int i = 0; i < 2; i++)
    {
        c[i].displayDetails();
        cout << endl;
    }

    return 0;
}
