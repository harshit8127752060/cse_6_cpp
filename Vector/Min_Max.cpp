#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int size;
    int largest = INT16_MIN;
    int smallest = INT16_MAX;
    cout << "Enter the size of vector : " << endl;
    cin >> size;
    
    vector<int> v(size);
    cout << "Enter the value of  vector : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cin >> v[i];
    }
    for (int i=0  ; i<size ; i++){
        if (v[i]>largest){
            largest=v[i];
        }
    }
   cout<<"The largest  number is : "<<largest<<endl;

   for (int i = 0; i < size; i++)
   {
       if (v[i] < smallest)
       {
           smallest = v[i];
       }
   }
   cout << "The smallest  number is : " << smallest << endl;
}
