#include <bits/stdc++.h>
using namespace std;

class Printer{
    public:
        void print(){
            cout<<"print something" <<endl;
        }

        void print(int i){
            cout<< "print i " << i <<endl ;
        }
};

class Add{
    public:
        int a, b ;
        Add(int x, int y){
            a = x ;
            b = y ;
        }
        Add operator+(Add &sec){
            return Add(a + sec.a , b + sec.b) ; 
        }

        void print(){
            cout<<"a " << a  << ", b "<< b <<endl; 
        }
};

int main(){

    Printer p ;
    p.print() ;
    p.print(1) ;

    Add a1(1 , 2) ;
    Add a2(2 , 3) ;
    Add result = a1 + a2 ;
    result.print() ;
    return 0;
}