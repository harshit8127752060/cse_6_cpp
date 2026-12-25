#include <iostream>
#include <string>
using namespace std;
bool pal(int i,string str,int n){
    if (i>=n/2){
        return true;
    }
    if(str[i] != str[n-i-1]){
        return false;
    }
    return pal(i+1,str,n);
}
int main() {
   
    string str;
    cin>>str;
    int n = str.length();
    if(pal(0, str , n)==true){   // true is optional 
        cout<<"It is a Palindrom ";
    }
   else{
    cout<<"Non Palindrom";
   }
}
