#include <iostream>
using namespace std;
int main()
{
    int size;
    cout << "Enter array size :";
    cin >> size;
    
    int array[size];
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }
    cout << "here is the order : " << endl;
    for(int i=size-1;i>=0;i--)
    {
        cout<<array[i]<<endl;
    }
    

    return 0;
}