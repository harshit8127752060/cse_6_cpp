#include <iostream>
using namespace std;
int main()
{
    int size,n;
    cout << "Enter array size :";
    cin >> size;
    
    int array[size];
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];}
        bool found=false;
    cout<<"Enter the no you want to find:"<<endl;
    cin>>n;
        for(int i=0;i<size;i++){
        if (array[i] == n)
        {
          cout<<"The index of n is : "<<i<<endl;
          found=true;
          break;
        }
         
       
    
        }
        if(found==false){
            {
            cout << "not founded" << endl;
            }
        }
    return 0;
}