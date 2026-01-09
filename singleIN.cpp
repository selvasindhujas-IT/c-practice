#include <iostream>
using namespace std;

class Father{
public:
string car ="bmw";

void features(){
    cout<<"Automatic car"<<endl;
}
};

class son : public Father{

};

int main(){
son s1;
cout<<s1.car<<endl;
s1.features();
}