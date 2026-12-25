#include <iostream>
using namespace std;
int fib(int n){
    if (n <= 1){
        return n;
    }
  //  int last = fib(n-1);
   // int sec_last = fib(n-2);
   // return last + sec_last;
    return fib(n - 1) + fib(n - 2);
}
int main() {
    int n;
    cout<<"Enter the no :"<<endl;
    cin>>n;
    cout<<"The fibonacci no is :-"<<endl<<fib(n);
    return 0;
}