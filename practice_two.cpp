#include<bits/stdc++.h>
using namespace std;
class Cricketer

{
    public:
    int jersey_no;
	string country;

};

int main()
{
  Cricketer* dhoni =  new Cricketer();
  
  dhoni->jersey_no =7;
dhoni->country = "India";

  Cricketer* kholi = new Cricketer();
    kholi->jersey_no = 18;
    kholi->country = "India";
   
    kholi->jersey_no = dhoni->jersey_no; 
    kholi->country = dhoni->country;
     delete dhoni;   // memory deallocation
    cout << "Jersey no :" << kholi->jersey_no  << " " << "Country :" << kholi->country<< endl;


    return 0;
}
