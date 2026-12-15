#include <iostream>
using namespace std;
int main()
{
     double marks[]={12,11,6,8,14,9};
     double sum=0;
     int size =6;
     
    for (int i = 0; i < size; i++)
    {sum = sum+marks[i];
          }
    cout<<"total : "<<sum/size;    
}