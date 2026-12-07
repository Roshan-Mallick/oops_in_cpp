#include<iostream>
#include<string>

using namespace std;

class student {

private : string name ; 
          int roll ;

public : 


   student() {
    
    cout << "This is the Default constructor" << endl;
   
   }
   
   student( string name , int roll ) {
   
       cout << "This is a parameterized constructor " << endl;
   
       this->name = name ; 
       this->roll = roll ;
        
   }
   
   
   student (const student& obj) { // The copy constructor can access private members of another object of the same class.
     
     cout << "This is a copy constructor " << endl ;
     
     name = obj.name ;
     roll = obj.roll;
     
   }
   
   student (student&& obj ) noexcept {
   
   cout << "This is move constructor " << endl ;
   
   name = move(obj.name);
   
   cout << name << endl ;
   
   }
   
   void display() {
    
    cout << "Name = " << name << endl ;
   
   }
   
   
   


};

int main () {

  student s1;
  student s2 ("roshan",1177) ;
  student s3(s2);
  student s4(move(s2));
  
  s1.display();  // Default-constructed object
  s2.display();  // Moved-from object (name typically empty)
  s3.display();  // Independent copy: roshan
  s4.display();  // Received moved resource: roshan
  
  
  
  
  
  
  

  return 0;
}
