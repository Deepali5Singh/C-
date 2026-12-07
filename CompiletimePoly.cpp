#include<iostream>
using namespace std;
class CompiletimePoly{
    void show(int a, string s){
        cout<<a<<s;
    }
     void show(float a, string b){
        cout<<a<<b;
    }
     void show(double a, string c){
        cout<<a<<c;
    }
};
int main () {
    CompiletimePoly obj1;
    obj1.show(14, "sneha");
     obj1.show(15.0f, "sneha");
      obj1.show(19.138, "Shree");
}