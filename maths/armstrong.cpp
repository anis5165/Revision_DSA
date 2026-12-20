#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter an Number: ";
    cin>>n;
    int og = n;
    int cubic = 0;
    while(n>0){
        int dl = n % 10;
        cubic = (dl*dl*dl)+cubic;
        n/=10;
    }
    if (og == cubic) cout<<"True";
    else cout<<"False";
}