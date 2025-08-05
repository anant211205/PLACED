#include <bits/stdc++.h>
using namespace std ;


// forward declaration
class Student ;

class Teacher{
    private:
        string name;
        vector<Student*> students ;
    public:
        Teacher(string name){
            this->name = name ;
        }

        void addStudent(Student* student) ;
        void showStudent() ;
        string getName(){
            return name; 
        }
};

class Student{
    private :
        string name ;
    public :
        Student(string name){
            this->name = name; 
        }
        string getName(){
            return name ;
        }
};

void Teacher :: addStudent(Student* student){
    students.push_back(student) ;
}

void Teacher :: showStudent(){
    cout<<name<<" teaches :" <<endl ;
    for(Student* stud : students){
        cout<< " -- " << stud->getName() <<endl ;
    }
}

int main(){ 
    Teacher teacher1("Mr. Smith");
    Teacher teacher2("Mrs. Johnson");
    
    Student student1("Alice");
    Student student2("Bob");
    
    teacher1.addStudent(&student1);
    teacher1.addStudent(&student2);
    teacher2.addStudent(&student2);
    
    teacher1.showStudent();
    teacher2.showStudent();
    return 0 ;
}