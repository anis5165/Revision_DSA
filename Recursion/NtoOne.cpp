#include <iostream>
using namespace std;

void printNto1(int n, int i) {
    if (i > n) return;
    cout<<n<<" ";
    printNto1(n-1, i);
}

int main(){
    int n;
    cout<<"Enter an Number: ";
    cin>>n;

    printNto1(n,1);
}