#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int size;
    int sum=0;
    cout << "Enter the size of vector : " << endl;
    cin >> size;
    vector<int> v(size);
    cout << "Enter the value of  vector : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cin >> v[i];
    }
    for (int i =0;i<size;i++)
    {
        sum+=v[i];
    }
    cout<<"The sum of all vector are : "<<sum;
}
