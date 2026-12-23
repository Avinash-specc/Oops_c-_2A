#include <iostream>
using namespace std;
class Animal{
    public:
    Animal(){
        cout<<"Animal makes a sound"<<endl;
    }
};

// Single Level Inheritance
class Dog: public Animal{ 
    public:
    Dog(){
        cout<<"Dog barks"<<endl; 
    }
};

// Multi-level Inheritance
class Tiger:public Dog{
    public:
    Tiger(){
        cout<<"Tiger makes sound"<<endl;
    }
};
int main(){
    Animal a;
    Dog b;
    Tiger c;
    return 0;
}