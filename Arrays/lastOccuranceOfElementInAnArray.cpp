#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    int target;
    cout<<"Enter size of an array: ";
    cin>>n;
    cout<<"Enter target of an array: ";
    cin>>target;

    vector<int> v;
    cout<<"Enter element of an array: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    int index = 0;
    // for(int i=0;i<n;i++){
    //     if (v[i] == target) index = i;
    // }

    for(int i=v.size()-1;i>=0;i--) {
        if (v[i] == target) {
            index = i;
            break;
        }
    }
    
    cout<<"Last index of the targeted element: "<<index;

}