#include <iostream>
using namespace std;
int fact(int n)
{
   int  fac=1;
    for(int i=1;i<=n;i++)
    {
        fac*=i;
    }
    return fac;
}
int main(){
     int n,r;
    cin>>n>>r;
    int fact_n   = fact(n);
    int fact_r   = fact(r);
    int fact_nmr = fact(n-r);
     int result  = fact_n / (fact_r * fact_nmr);
    
    cout<<result;
}