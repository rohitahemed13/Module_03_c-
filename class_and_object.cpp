#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    char name[100];
    int roll;
     double gpa;
};

int main()
{
    Student a,b;
     cin.getline(a.name,100);
    cin >> a.roll  >> a.gpa;
//    cin.ignore();
   getchar();
     cin.getline(b.name,100);
    cin >> b.roll >> b.gpa;
   
 
    
    // char temp[100] = "Rohit Ahemed";
    // strcpy(a.name, temp);
    // a.roll = 241013;
    // char temp2 [10]= "A";  
    // strcpy(a.section,temp2);
    // a.gpa = 3.75;
    cout<<" Name: " << a.name  <<" " << " Roll:" << a.roll << " "<< "GPA:"<<a.gpa << endl;
    cout<<" Name: " << b.name  <<" " << " Roll:" << b.roll << " "<< "GPA:"<<b.gpa << endl;
    
    return 0;
}
