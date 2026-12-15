#include<iostream>
#include <vector>
using namespace std;
int main (){
    int size;
    cout<<"Enter the size of vector : "<<endl;
    cin>>size;
 vector <int> v(size);
 cout << "Enter the value of  vector : " << endl;
 for(int i = 0; i<v.size();i++)
 {cin>>v[i];
 }
 cout << "The value of vector are : " << endl;
 for (int i = 0; i < size; i++)
 {
     cout <<v[i]<< endl;
 }
 cout<<"First value is : "<<v.front()<<endl;
 cout << "Last value is : " << v.back();
}
