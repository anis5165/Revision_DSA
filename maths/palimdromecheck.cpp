#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter an Number: ";
    cin>>n;
    int ognumber = n;
    int rev = 0;
    while(n>0){
        int ld = n%10;
        rev=(rev * 10) + ld;
        n/=10;
    }
    
    if (ognumber == rev) cout<<"True";
    else cout<<"False";
}