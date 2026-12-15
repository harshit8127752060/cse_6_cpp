#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int size;
    cout << "Enter the size of vector : " << endl;
    cin >> size;
    vector<int> v(size);
    cout << "Enter the value of  vector : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cin >> v[i];
    }
    cout << "These are EVEN numbers :-" << endl;
    for (int i = 0 ; i<size;i++){
        if(v[i]%2==0){
            cout<<v[i]<<endl;
        }
    }
    cout<<"These are ODD numbers :-"<<endl;
    for (int i = 0; i < size; i++)
    {
        if (v[i] % 2 != 0)
        {
            cout << v[i] << endl;
        }
    }
}
