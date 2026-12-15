    #include <iostream>
    using namespace std;
    int fact(int n)
    {
    int fac = 1;
    for (int i = 1; i <= n; i++)
    {
        fac *= i;
    }
    return fac;
    }
    int nCr(int n, int r)
    {
    int    fact_n   = fact(n);
    int    fact_r   = fact(r);
    int    fact_nmr = fact(n - r);
    int    result   = fact_n / (fact_r * fact_nmr);
    return result ;
    }
    int main()
    {
    int n,r;
    cout<<"Enter the value of n & r : "<<endl;
    cin>>n>>r;
    cout<<" Here is the value of nCr : " << nCr(n, r);
    return 0;
    }