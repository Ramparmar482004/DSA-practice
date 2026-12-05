#include <iostream>
using namespace std;
     class Animal {
public:
    void eat() {
        cout << "Animal eats" << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog d;

    // Inherited member function
    d.eat();

    // Derived class member function
    d.bark();

    return 0;
}