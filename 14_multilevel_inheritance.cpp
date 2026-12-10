#include<iostream>
#include<string>
using namespace std;

class person { // base class

    public : string name = "Roshan Mallick" ;
};

class student : public person {

    public : int student_id = 1177 ;

};

class graduate_student : public student {

   public : int study_years ;

      void set_data( int study_years) {
          this->study_years = study_years;

          if ( study_years >= 4) {
            cout << "Graduate" << endl ;
          } else {
            cout << "Not graduate " << endl ;
          }
      }



};

int main  () {

    graduate_student g1;

    g1.set_data(4);

    cout << "Id : " << g1.student_id << endl ;
    cout << "Name : " << g1.name << endl ;


    return 0;
}
