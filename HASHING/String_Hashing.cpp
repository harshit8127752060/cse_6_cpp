#include <iostream>
#include<vector>
using namespace std;

int main() {
    string str;
    cin>>str;
    int hash[26]={0};           //PRECOMPUTE
    for(size_t i=0;i<str.length();i++){
        hash[str[i]-'a']++;
    }
    int  q;
    cin>>q;
    char n;
    while(q--){
        cin>>n;
        cout<<hash[n-'a']<<endl;
    }
    return 0;
}