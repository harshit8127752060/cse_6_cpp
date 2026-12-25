#include <iostream>
using namespace std;

int main()
{ 
    int n=5;
    int array[5] = {1, 2, 3, 4, 5};
    int st = 0 , end =n-1 ;
    while (st<end) {
           
            swap(array[st],array[end]);
              st++;
              end--;
        }
       
        
        for (int i = 0; i<n ; i++){
            cout<<array[i]<<endl;
        }
    


    return 0;
}
