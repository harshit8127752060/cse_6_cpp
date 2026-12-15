#include <iostream>
using namespace std;

int main()
{
    int a[3][3];
    int sum=0;
cout<<"Enter element here : "<<endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i==j)
            {
             sum+=a[i][j];
            }
        }
    }
    cout<<"Sum of main Diagonal is : "<<sum;
    return 0;
}
