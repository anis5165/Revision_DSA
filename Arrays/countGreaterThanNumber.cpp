#include<iostream>
#include<climits>
using namespace std;

int main() {
    int n;
    cout<<"Enter size of array : ";
    cin>>n;

    int count = 0;
    int arr[n];
    int target;
    cout<<"Enter the target element: ";
    cin>>target;

    cout<<"Enter Element of an array: ";
    for(int i=0; i<n;i++) {
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        if (arr[i] == target) {
            count += 1;
        }
    }

    cout<<"Total target elements: "<<count;
    
    

}