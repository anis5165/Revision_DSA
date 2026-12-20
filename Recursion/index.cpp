#include<iostream>
using namespace std;

// void name(int n){
//     if (1>n) return;
//     cout<<"anish"<<endl;
//     name(n-1);
// }

// void linearly(int i,int n){
//     if (i>n) return;
//     cout<<i<<endl;
//     linearly(i+1,n);
// }

// void linearlyNTo1(int n){
//     if (1>n) return;
//     cout<<n<<endl;
//     linearlyNTo1(n-1);
// }

void NTOOne(int i, int n){
    if (i > n) return;
    NTOOne(i+1,n);
    cout<<i<<" ";
}

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    // name(n);
    // linearly(1,n);
    // linearlyNTo1(n);
    // oneToN(n,n);
    NTOOne(1,n);
}