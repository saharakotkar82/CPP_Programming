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
        cout<<"Inside  derived man\n";
    }
};
int main()
{
    Base *bp = new Derived();// upcasting

    bp->fun(); // base fun
    bp->gun();  //base gun
    bp->sun();  //base sun
    //bp->run();  //Error
    //bp->mun();  //Error
    bp->bun();  //base bun

    return 0;

}

