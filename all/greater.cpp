#include <iostream>
using namespace std;
int main()
{
    int size, n;
    cout << "Enter array size :";
    cin >> size;
    int count = 0;
    int array[size];
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }

    cout << "Enter the no you want to check:" << endl;
    cin >> n;
    cout<<"THESE NO ARE GREATER THAN " << n << " :-"<<endl;
    for (int i = 0; i < size; i++)
    {
        if (array[i] > n)
        {
           cout<<array[i]<<endl;
        }
    }
   
    return 0;
}