#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa)
    {
    //    this->roll = roll;     
    //    this->cls = cls;
    //    this->gpa = gpa;
// Another  way 
      (*this).roll = roll;
      (*this).cls = cls;
      (*this).gpa = gpa;

    }
};


int main()
{
  
    Student karim(54, 10, 4.30);
  

  Student rahim(2, 10, 5.20);
//  

  cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;
  cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    return 0;
}

