#include <iostream>
#include <string>
using namespace std;
    class Teacher{
        public:
        string name;
        string subject;
        string dept;
        void changeDept(string newDept){
            dept = newDept;

        }
    };
    int main(){
        Teacher t1;
        t1.name="Ram Prmar";
        t1.subject = "c++";
        t1.dept="computer science";
        cout<< t1.name <<endl;
        return 0;
    }