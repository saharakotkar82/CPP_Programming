#include<iostream>
using namespace std;
class Base
{
    public:
    int i,j;
    void fun()    //1000
    {
        cout<<"Inside Base fun\n";
    }
    void gun()   //2000
    {
        cout<<"Inside Base gun\n";
    }
     void sun()   //3000
    {
        cout<<"Inside Base sun\n";
    }
    void bun()  //4000
    {
        cout<<"Inside Base bun\n";
    }       
};
class Derived:public Base
{
    public:
        int x;
    void gun()  // 5000
    {
        cout<<"Inside derived gun\n";
    }
    void sun() //6000
    {
        cout<<"Inside derived sun\n";

    }
    void  run()  //7000
    {
        cout<<"Inside derived run\n";

    }
    void man() //8000
    {
        cout<< " Inside  derived man\n";
    }
};
int main()
{
    Base *bp1 = new Base();// Nocasting
    Derived *dp1 = new Derived();// Nocasting
    Base *bp2 = new Derived();// upcasting
    Derived *dp2 = new Base();// downcasting   //Error

    return 0;

}

