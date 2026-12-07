#include<iostream>
using namespace std;
class A{
    void show ()virtual {
cout<<"Hide";
    }
};

class B: A {
    void show () override {
        cout<<"show";
    }
}

