#include <iostream>
#include <string>
using namespace std;

class Father{
    protected:
    string Surname = "Singh";
};

class Son:Father {
    string name = "Akhil";
    public:
    void show () {
        cout << name<<" "<<Surname<<endl;
    }
};

class Son1:Father {
    string name = "Ritik";
    public:
    void display () {
        cout << name << " "<<Surname<<endl;
    }
};

int main () {
    Son s1;
    s1.show();

    Son1 s2;
    s2.display();

}