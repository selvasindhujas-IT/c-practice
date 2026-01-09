#include <iostream>
using namespace std;

class Father{
    public:

    string fathername = "sekar";
    string car="bmw";
};

class Mother{
    public:

    string mothername ="sundari";
    string car="audi";

};

class daughter:public Father, public Mother{
    
};

int main(){
    daughter d;
    cout<<d.fathername<<endl;
    cout<<d.mothername<<endl;
cout<<d.Mother::car<<endl;
}