#include <iostream>
using namespace std;
int fact(int n)
{
    int fac = 1;
    for (int i = n; i >=1 ; i--)
    {
        fac *= i;
    }
    return fac;
}
int main()
{
    int n;
    cin >>n ;
   
   
    cout <<fact(n);
}