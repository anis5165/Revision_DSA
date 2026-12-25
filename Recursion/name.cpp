#include <iostream>
using namespace std;

void printName(int n){
    if (n == 0) {
        return;
    }
    cout<<"Anish Verma"<<endl;
    printName(n-1);
}

int main(){
    int n;
    cout<<"Enter An Number: ";
    cin>>n;

    printName(n);
}