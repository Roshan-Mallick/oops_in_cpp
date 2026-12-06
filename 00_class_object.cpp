#include<iostream>
#include<string>

using namespace std;

class student {

  public :  string name;
            int roll;
            float marks;
            
            void set_data() {
            
              cout << "Enter name : ";
              getline (cin,name);
              
              cout << "Enter roll : ";
              cin >> roll ;
              
              cout << "Enter marks : ";
              cin >> marks;
              
              cin.ignore(); //discard the leftover '\n' so the next getline() doesn't read it 
              
            }
            
            void display_data () {
            
               cout << "Name : " << name << endl ;
               cout << "roll : " << roll << endl ;
               cout << "marks : " << marks << endl ;
             
            }
            
};


int main () {

   student s1;
   student s2;
   student s3;
   
   s1.set_data();
   cout << endl ;
   
   s2.set_data();
   cout << endl ; 
    
   s3.set_data();
   cout << endl ;
  
   
   s1.display_data(); 
   cout << "\n" ;
   s2.display_data();
   cout << "\n" ;
   s3.display_data();
   cout << "\n" ;
   

  return 0;
}
