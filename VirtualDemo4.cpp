#include<iostream>
using namespace std;
class Base
{
    public:
         int i,j;
    void fun()    //1000
    {
        cout<<"Inside base fun\n";
    }
    void gun()   //2000
    {
        cout<<"Inside base gun\n";
    }
     virtual void sun()   //3000
    {
        cout<<"Inside base sun\n";

    }
     virtual void bun()  //4000
    {
        cout<<"Inside base bun\n";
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
    void mun() //8000
    {
        cout<< " Inside  derived mun\n";
    }
};
int main()
{
    cout<<sizeof(Base)<<"\n";  //16
    cout<<sizeof(Derived)<<"\n";  //20
    
    
    Base *bp = new Derived();// upcasting

   /* bp->fun(); // base fun
    bp->gun();  //base gun
    bp->sun();  //base sun
    //bp->run();  //Error
    //bp->mun();  //Error
    bp->bun();  //base bun
    */

    return 0;

}

