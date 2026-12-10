#include<iostream>
#include<string>

using namespace std ;

class person {

    public :  string name = "Roshan Mallick";
};

class student : public person {

    public : int  std_id = 1177 ;
};

class employee : public person {

    public : int emp_id  = 10110177;
};

class teaching_assistant : public student , public employee {

    public : void display() {

            //   cout << "Name : " << name << endl ; // ambiguity

        cout << "Student Name : " << student::name << endl ;
        cout << "Employee Name : " <<employee::name << endl ;
        cout << "student ID : " << std_id << endl ;
        cout << "Employee ID : " << emp_id << endl ;
    }
};

int main (){

teaching_assistant t1;

 t1.display();

    return 0;
}
