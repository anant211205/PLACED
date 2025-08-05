#include <bits/stdc++.h>
using namespace std ;

class Student{
    public :
        string name ;
        int rno ;
        float gpa ;
};

int main(){
    Student x ;
    x.name = "anant" ;
    x.rno = 21;
    x.gpa = 9.3 ;
    cout<<x.gpa<<endl;
    return 0 ;
}