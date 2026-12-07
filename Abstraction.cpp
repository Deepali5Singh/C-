#include <iostream>
using namespace std;
class Abstraction{
    private:
bool isAccountCreate;

    void account () {
        isAccountCreate = true;
        cout<<"Your account is successfuly created";
    }

    void accountdetail(){
if(isAccountCreate){
    cout<<"branch name is yeshwantpur";
}
else {
     cout<<"Your account is not created";
}
    }
};


int main () {
    Abstration a1;
    a1.account();
    a1.accountdetail();
}