#include <iostream>
using namespace std;


class nexon{
public:
virtual void ac_control(){
    cout<<"Automatic AC"<<endl;

}

virtual void gear()=0;
virtual void start()=0;
};

class basemodel : public nexon{

    public:
    void ac_control(){
cout<<"Manual AC"<<endl;
    }
 void gear(){
cout<<"Manual gear"<<endl;
    }
 void start(){
cout<<"Manual start "<<endl;
    }

};

class medmodel : public nexon{

    public:
     void ac_control(){
cout<<"semi AC"<<endl;
    }
 void gear(){
cout<<"Semi Gear"<<endl;
    }
 void start(){
cout<<"semi start "<<endl;
    }

};
class topmodel : public nexon{
public:

 void gear(){
cout<<"Automatic gear "<<endl;
    }
 void start(){
cout<<"Automatic start "<<endl;
    }

};

class space{
    public:
    void line(){
        cout<<endl;
  cout<<endl;
    };
  
};
int main(){

    space sp;
    sp.line();
cout<<"Base Model"<<endl;
    sp.line();


basemodel bs;
bs.ac_control();
bs.gear();
bs.start();

    sp.line();

cout<<"Med Model"<<endl;
    sp.line();


medmodel med;
med.ac_control();
med.gear();
med.start();

    sp.line();

cout<<"Top Model"<<endl;
    sp.line();

topmodel top;
top.ac_control();
top.gear();
top.start();


}