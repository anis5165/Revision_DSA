#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size of an array: ";
    cin>>n;
    
    int target;
    cout<<"Enter the target sum of 2 indexes: ";
    cin>>target;

    vector<int> v;
    cout<<"Enter an element of an array: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    
    for(int i=0;i<v.size()-1;i++) {
        for(int j=i+1;j<v.size();j++){
            if (v[i]+v[j] == target) {
                cout<<"("<<i<<","<<j<<")"<<" ";
            }
        }
    }

    // return 0;
}