#include<iostream>
using namespace std;
    class Teacher{
        private:
        double salary;
        public:
        Teacher(){ //it is non parameterized constructor 
           dept="computer science ";
        }
        string name;
        string subject;
        string dept;
        void changeDept(string newDept){
            dept = newDept;
        }
        void setSalary(double s){
            salary = s;
        }
        double getSalary(){
            return salary;
        }  
    };
    int main(){
        Teacher t1;
        t1.name ="Ram Thakur";
        t1.subject ="c++";
        t1.setSalary(250000);
        cout<<t1.name<<endl;
        cout<<t1.getSalary()<<endl;
        cout<<t1.dept<<endl;
        return 0;
    }
