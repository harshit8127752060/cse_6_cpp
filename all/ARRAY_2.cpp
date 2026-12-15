

#include <iostream>
using namespace std;

int main()
{
    int size = 5;
    int marks[size];
    int smallest = INT16_MAX;
    int largest = INT32_MIN;
    int smallestIndex ,largestIndex;
    cout << "enter your marks: " << endl;
    for (int i = 0; i < size; i++)
    {  
        cin >> marks[i];
    }

    for(int i=0;i<size;i++ ){
    if(marks[i]<smallest){
        smallest=marks[i];
        smallestIndex=i;
    }
    
    }
    cout << "Smallest : " << smallest<<endl;
    cout << "Smallest Index : " << smallestIndex << endl;
    for (int i = 0; i < size; i++)
    {
        if (marks[i] >largest)
        {
            largest  = marks[i];
            largestIndex=i;
        }
        
        
    }
    cout << " largest : " <<largest<<endl;
    cout << "largest index : " << largestIndex << endl;
}
