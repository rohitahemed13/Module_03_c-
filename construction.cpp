#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;

    Student(int r, int c, double g)
    {
      roll = r;
      cls = c;
       gpa = g;
    }
};


int main()
{
    int r;
    int c;
    double g;
    cin >> r >> c >> g;
    Student karim(r, c, g);
//   karim.roll = 54;
//   karim.cls = 10;
//   karim.gpa = 4.33;
 cin >> r >> c >> g;// eta holo optional
  Student rahim(r, c, g);
//   rahim.roll = 2;
//   rahim.cls = 10;
//   rahim.gpa = 5.00;

  cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;
  cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    return 0;
}

