#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter an Number: ";
    cin>>n;
    int count = 0;
    while(n>0) {
        n/=10;
        count+=1;
    }
    cout<<"Total Digit is: "<<count;
}