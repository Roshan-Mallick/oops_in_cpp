#include<iostream>

using namespace std;

class student {

 int i ;

 public : student (int i){
 
          this->i = i ;
          
          cout << "Constructr called No. : " << i << endl ;
          
          }
          
          ~student () {
               cout << "Destructor called for No. : " << i << endl ;
          }

};

int main  () {

  cout << "----------> outer scope <-----------------" << endl ;
  
  student s1 (1);
  
  
   {
    
    cout << "------------> inner scope <------------------" << endl ;
    
    student s2(2);
    student s3(3);
    
    cout << "------------> inner scope ending <-------------------- "<< endl ;
    
  }
  
  cout << "-------------> array of objects < ---------------------" << endl ;
  
  student arr[] = {
    
     student(4),
     student(5),
     student(6)
  } ;
  
  cout << "-----------> main ending <----------------------" << endl ;
  

 return 0;
 
}
