#include<bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    string section;
    int math_marks;
    int cls;

    Student( string n, int r, string s, int m, int c)
    {
        name = n;
        roll = r;
        section = s;
        math_marks = m;
        cls = c;
    }
};

int main()
{
    Student karim("Karim Uddin", 241013, "A", 95, 10);
    Student rahim("Rahim Uddin", 241014, "A", 75, 10);
    Student fahim("Fahim Uddin", 241015, "A", 90, 10);

    if(karim.math_marks > rahim.math_marks && karim.math_marks > fahim.math_marks)
    {
        cout << karim.name << " is the best student in math" << endl;
    }
    else if(rahim.math_marks > karim.math_marks && rahim.math_marks > fahim.math_marks)
    {
        cout << rahim.name << " is the best student in math" << endl;
    }
    else
    {
        cout << fahim.name << " is the best student in math" << endl;
    }

    return 0;
}