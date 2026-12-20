#include<iostream>
#include<climits>
using namespace std;

int main () {
    int n;
    cout<<"Enter size of array : ";
    cin>>n;

    int max = INT_MIN;
    int secondLargest = max;
    int arr[n];
    cout<<"Enter Element of an array: ";
    for(int i=0; i<n;i++) {
        cin>>arr[i];
    }

    for(int i=0;i<n;i++) {
        if (max < arr[i]) {
            secondLargest = max;
            max = arr[i];
        }
    }

    cout<<"Second Largest Element: "<<secondLargest;
}