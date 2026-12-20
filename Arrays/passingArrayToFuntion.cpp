#include<iostream>
using namespace std;

void display(int a[], int n) {
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return;
}

void change(int b[]) {
    b[0] = 100;
}

int main() {
    int n = 5;
    int arr[n] = {3,1,5,2,6};

    display(arr, n);
    change(arr);
    display(arr, n);

}