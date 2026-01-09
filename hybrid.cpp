#include <iostream>
using namespace std;

class father{
    public:
    string car ="bmw";
};
class Mother {
    public:
    string car ="benz";
};
class son : public father, public Mother{

};
class grandson:public son{

};
class granddaughter :public son{

};
int main(){
    son s;
    cout<<s.father::car<<endl;

grandson gs;
//cout<<gs.car<<endl;

granddaughter gd;
// cout<<gd.car<<endl;
cout<<gd.Mother::car<<endl;
}