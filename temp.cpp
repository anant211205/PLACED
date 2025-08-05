#include <bits/stdc++.h>
using namespace std;

class MathOps{
    public:
        int a, b;

        MathOps(int x, int y){
            a = x;
            b = y;
        }
        MathOps operator+(MathOps& other) {
            return MathOps(a + other.a, b + other.b);
        }
        MathOps operator*(MathOps& other) {
            return MathOps(a * other.a, b * other.b);
        }
        void display() {
            cout << "a: " << a << ", b: " << b << endl;
        }
};

int main(){
    MathOps obj1(2, 3);
    MathOps obj2(4, 5);
    MathOps sum = obj1.operator+(obj2);
    MathOps product = obj1 * obj2;
    sum.display();
    product.display();

    return 0;

}