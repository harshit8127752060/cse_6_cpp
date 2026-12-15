                                // WHILE LOOPS
#include<iostream>
using namespace std;
int main(){
int i,n,sum;
    i=1;
    sum=0;
    cout<<"Here is the value of n is : ";
    cin>>n;
    while(i<=n)
    {
        sum=sum+i;
        i++;
    
    }
    cout<<" Sum of number 1 to "<<n<<" is : "<<sum;


    return 0;
}
