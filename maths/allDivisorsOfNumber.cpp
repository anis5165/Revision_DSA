#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

int main () {
    vector<int> v;
    int n;
    cout<<"Enter an Number: ";
    cin>>n;

    for (int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            v.push_back(i);

            if((n/i)!=i){
                v.push_back(n/i);
            }
        }
    }

    sort(v.begin(),v.end());

    for(auto i:v){
        cout<<i<<" ";
    }
}