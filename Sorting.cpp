#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n;
    cin >> n;
     int a[n];
     for(int i=0; i<5; i++)
     {
        cin >> a[i];
     }
       //  sort(a, a+n);                 // Accending order 
         sort(a, a+n, greater<int>());  //decending order
     for(int i=0; i<5; i++)
     {
        cout << a[i] << " ";
     }
    return 0;
}
