#include<iostream>
#include<string>

using namespace std;
class teacher {

    public : string name = "Roshan Mallick" ;
              int teacher_id = 110101077 ;
};
class student {

    public : string name = "Roshan Mallick" ;
              int student_id = 1177 ;




};

class teaching_assistant : public teacher , public student {

    public : void display(){
        // cout << "Name = " << name << endl ; ----> ambiguity problem // Ambiguity in C++ occurs when a derived class inherits two or more members --->
        // ---> with the same name from different base classes, making it unclear which member should be accessed.

        cout << "Teacher name = " << teacher::name << endl;
        cout << "Student name = " << student::name << endl;
        //// Ambiguity resolved using the scope resolution operator (::) to explicitly access the desired base class member.

        cout << "Teacher id = "<< teacher_id << endl ;
        cout << "Student id = "<< student_id << endl ;
    }
};
int main () {

    teaching_assistant t1;

    t1.display();

    return 0;
}
