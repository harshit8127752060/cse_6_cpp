#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int size;
    int target;
    bool found=false;
    cout<<"The target is : "<<endl;
    cin>>target;
    cout << "Enter the size of vector : " << endl;
    cin >> size;
    vector<int> v(size);
    cout << "Enter the value of  vector : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cin >> v[i];
    }
   for(int i=0 ; i<size ; i++){

    if(v[i]==target){
        cout<<"the index is  : "<<i<<endl;
        found = true;
    }

   }
  if (found != true  )
 {
    cout<<"The target is not in the vector "<<endl;
 }
}