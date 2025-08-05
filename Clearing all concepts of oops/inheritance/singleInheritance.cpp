#include <bits/stdc++.h>
using namespace std;

class Vehicle{
    public:
        void startEngine(){
            cout<< "Engine started" <<endl;
        }
};
class Car : public Vehicle{
    public:
        void drive(){
            cout<<"Car is dricing" <<endl ;
        }
};

int main(){
    Car c1 ;
    c1.startEngine() ;
    return 0;
}