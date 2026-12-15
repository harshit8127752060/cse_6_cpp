{
   int  fac=1;
    for(int i=0;i<=n;i++)
    {
        fac*=i;
    }
    return fac;
}
int nCr(int n , int r)
{   int fact_n=fact(n);
    int fact_r = fact(r);