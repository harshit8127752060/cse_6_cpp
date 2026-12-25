#include <iostream>
#include <vector>
using namespace std;
 void revArray(int i , vector<int>&array , int n )
 {
    if(i>=n/2){
        return ;
    }
    swap(array[i],array[n-i-1]);
    revArray(i+1,array,n);
 }
int main() {
   int  n;
   cin>>n;
   vector<int>array(n);
    for(int i =0 ; i<n ; i++){
        cin>>array[i];
    }

    revArray(0,array,n);
    for(int i=0 ; i<n ; i++)
    {
        cout<<array[i]<<endl;
    }

    
    return 0;
}