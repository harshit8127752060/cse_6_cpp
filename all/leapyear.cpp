#include<iostream>
using namespace std;
int main()
int year; 
 cout<<"here is year :"<<endl;
 cin>>year;
 cout<<(((year%400==0)||(year%4==0)&&(year%100!=0))?"its a leap year":"its not a leap year");

