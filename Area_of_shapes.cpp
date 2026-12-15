#include <iostream>
using namespace std;

int main()
{
    int shape;
    double pi=3.14;
    cout << "For area of square press 1"<<endl;
    cout << "For area of rectangle press 2" << endl;
    cout << "For area of circle press 3" << endl;
    cin >> shape;
    switch (shape)
    {
        
 
    case 1:
        double a;
        cout << "Enter side : " << endl;
        cin >> a;
        cout << "Area of Square is : " << a * a;
        break;
    case 2:
        double b,c;
        cout << "Enter the length & breadth : ";
        cin >> b>>c;
        cout << "Area of Rectangle is : " << b * c;
        break;
    case 3:
        double r;
        cout << "Enter Radius : ";
        cin >> r;
        cout << "Area of Circle is : " << pi*r*r;
        break;
        default :
        cout<<"Invalid option";
    }
    return 0;
}