#include <bits/stdc++.h>
using namespace std;

class Animal{
    public:
        virtual void speak(){
            cout<<"some common animal sound"<<endl;
        }
};

class Dog : public Animal{
    public :
        void speak(){
            cout<<"barking" <<endl ;
        }
};

class Cat : public Animal{
    public:
        void speak(){
            cout<<"Meow!" <<endl;
        }
};

int main(){

    // Cat c1 ;
    // c1.speak() ;
    Dog d1 ;
    d1.speak() ;
    Animal* c1 = new Cat() ; 
    c1->speak() ; // this will be runtime poly if this is virtual function
    Dog* c2 = new Dog() ;
    c2->speak() ; // this is direct usage via pointers 
    return 0;
}