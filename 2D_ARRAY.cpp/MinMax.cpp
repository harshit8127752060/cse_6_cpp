#include <iostream>
using namespace std;

int main()
{
    int a[3][3];
    int smallest = INT16_MAX;
    int largest = INT32_MIN;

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
            if (a[i][j] > largest)
            {
                largest = a[i][j];
            }
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (a[i][j] < smallest)
            {
                smallest = a[i][j];
            }
        }
    }
    cout << "biggest no is : " << largest << endl;
    cout << "smallest no is : " << smallest << endl;
    return 0;
}
