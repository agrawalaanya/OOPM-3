#include <iostream>
using namespace std;
class rectangle 
{ 
  // private variable
  int length,breadth; //attribute 
public:
//default constructor 
rectangle()
  { 
    length=1;
    breadth=1;
    }
//parameterized constructor 
   rectangle(int len, int bre)
     { 
       length= len;
       breadth= bre;
       // cout<< "come here ";
      }
   void setlength(int x) //mutator or setter
      { 
        length=x;
       }
  void setbreadth(int x) //mutator or setter
      { 
        breadth=x;
       }
  int area() { 
    return length*breadth;
    } 
   
   int perimeter()
   { 
     return 2*(length+breadth);
     } 

    };    
int main() {
  rectangle r1(3,4);  //object created
  rectangle r2;
  //r1.setlength(5);
  
  cout << r1.area() << endl;   //endl- end line
  cout << r1.perimeter() << endl;
  
  cout << r2.area() << endl;
  cout << r2.perimeter() << endl;
} 
 
  