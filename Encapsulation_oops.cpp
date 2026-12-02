#include<iostream>
using namespace std;
    class Account{
        private:
        double balance;
        string password;// Encapsulation manly use for data hiding
        public:
        string accountId;
        string username;
    };
    int main(){
        Account A1;
        A1.username="Ram Thakur";
        A1.accountId="0126Al25145";
        cout<<A1.username<<endl;
        return 0;
    }
