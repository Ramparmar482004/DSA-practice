#include<iostream>
using namespace std;
    class Test{
    public:
        Test(){
            cout<<"constructor called"<<endl;
        }
        ~Test(){
            cout<<"Distrctor called"<<endl;
        }
};
    int main(){
        Test t1;
        return 0;
    }