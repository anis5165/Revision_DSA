#include<iostream>
using namespace std;

bool isPalimdrome(int n) {
    bool flag = false;
    int rev = 0;
    while(n>0){
        int l = n%10;
        rev = rev*10+l;
        n/=10;
    }
    if (rev == n) flag = true;
    else flag = false;
    return flag;
}

int main() {
    int t;
    cin>> t;
    for(int i=0; i<t;i++){
        int n;
        cin>>n;
        cout<<isPalimdrome(n);
    }
}