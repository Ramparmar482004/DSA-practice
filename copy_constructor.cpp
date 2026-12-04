#include<iostream>
using namespace std;
    class Teacher{
        private:
        double salary;
        public:
            Teacher(string name,string dept,string subject,double salary){ //parameterized constructor 
           this->name = name;
            this->subject = subject;
            this->dept = dept;
            this->salary = salary;
        }
        string name;
        string subject;
        string dept;
        void changeDept(string newDept){
            dept = newDept;
        }
        double getInfo(){
            cout<<"Name : "<<name<<endl;
            cout<<"Sub :"<<subject<<endl;
        }  
    };
    int main(){
        Teacher t1("Ram thakur", "Computer science","c++",250000);
        t1.getInfo();
        return 0;
    }

