#include <bits/stdc++.h> 
using namespace std ;

class Vector{
    public :
        int size; 
        int capacity ;
        int* arr ;

        Vector(){
            size = 0 ;
            capacity = 0 ;
            arr = new int[1] ;
        }

        void add(int x){
            if(size == capacity){
                capacity *= 2; 
                int * arr2 = new int[capacity] ;
                for(int i =0 ;i<size;i++){
                    arr2[i] = arr[i] ;
                }
                arr = arr2 ;
            }
            arr[size++] = x ;
        }

        void remove(){
            if(size == 0){
                cout<<"cannot be -ve indexed"<<endl;
            }
            size-- ;
        }

        void print(){
            for(int i =0 ; i<size;i++){
                cout<<arr[i]<<" "; 
            }
            cout<<endl;
        }
};

int main(){

    Vector v ;
    v.add(2) ;
    v.print(); 
    v.add(3) ;
    v.print() ;
    return 0 ;
}