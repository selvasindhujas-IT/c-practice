#include <iostream>
using namespace std;

class father{
    public:
    string car ="bmw";
};

class son : public father{

};
class grandson:public father{

};

int main(){
    son s;
    cout<<s.car<<endl;

grandson gs;
cout<<gs.car<<endl;
}