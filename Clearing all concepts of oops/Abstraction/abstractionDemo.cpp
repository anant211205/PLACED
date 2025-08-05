// in cpp interfaces are basically a ABSTRACT CLASS
// A abstract class is one that contains atleast one pure virtual function 
// pure virtual function has no implementation and denoted by 0 ;

#include <bits/stdc++.h>
using namespace std ;


//this becomes a abstract class and this becomes a interface that other 
// classes follow

// abstract classes cannot create an object 
class Shape{
    public :
        virtual void draw() = 0 ;
};

class Circle : public Shape{
    public:
        void draw() override{
            cout<< "Drawing a circle" <<endl ;
        }
};

int main(){

    Circle c; 
    c.draw() ;
    return 0 ;
}