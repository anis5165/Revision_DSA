#include<iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter size of array : ";
    cin>>n;

    int count = 0, arr[n];
    cout<<"Enter Element of an array: ";
    for(int i=0; i<n;i++) {
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        count+=arr[i];
    }

    cout<<"Sum of array is: "<<count;

}