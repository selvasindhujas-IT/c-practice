#include <iostream>
using namespace std;

class father{
    public:
    string car ="bmw";
};

class son : public father{

};
class grandson:public son{

};
class granddaughter :public son{

};
int main(){
    son s;
    cout<<s.car<<endl;

grandson gs;
cout<<gs.car<<endl;

granddaughter gd;
cout<<gd.car<<endl;
}