#include<iostream>
using namespace std;
class Demo
{
    public:
        int i;
        int j;
        static int x;

        Demo()
        {
            this->i=0;
            this->j=0;
        }
        Demo(int a, int b)
        {
            this->i=a;
            this->j=b;
        }

        void Fun()     //void fun(demo *const this)
        {
            cout<<"Inside Fun\n";
            cout<<"value of i is:"<<this->i<<"\n";
            cout<<"value of j is:"<<this->i<<"\n";
            cout<<"value of x is:"<<this->i<<"\n";
            

        }
        static void Gun()   // static void  Gun()
        {
            cout<<"Inside Gun\n";


        }

};

int Demo::x=11;

int main()
{
    Demo::Gun();
    cout<<"Value of  x is :"<<Demo::x<<"\n";

    Demo obj(10,20);

    obj.Fun();

    obj.Gun();  //Demo::Gun();

    cout<<"size of obj is :"<<sizeof(obj)<<"\n";

}