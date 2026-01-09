#include <iostream>
using namespace std;

class Father{
    protected:
    int salary = 200000000;

};
class son : public Father{

    public:
    void display(){
        cout<<salary<<endl;
    }
};

int main(){
  
    son s;
    s.display();
}