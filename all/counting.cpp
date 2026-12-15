#include <iostream>
using namespace std;
int main()
{
    int size;
    cout<<"Enter array size :";
    cin>>size;
    int evenCount=0;
    int oddCount =0;
    int array[size];
    for(int i=0;i<size;i++){
        cin>>array[i];
        if(array[i]%2==0){
            evenCount++;
        }
        else{
            oddCount++;
        }

    }

    cout << "EVEN ELEMENTS : " << evenCount<<endl;
    cout << "ODD ELEMENTS : " << oddCount<<endl;

    return 0;
}