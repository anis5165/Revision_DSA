#include<iostream>
using namespace std;

int GCD(int n1,int n2) {
    int arr[n1];
    int arr2[n2];
    int k,l = 0;
    int res = 1;
    int great = 0;
    if (n1 > n2) great = n1;
    else great = n2;

    for(int i=1;i<=n1;i++){
        if (n1%i==0){
            arr[k] = i;
            k++;
        }
    }

    for(int )

    for(int i=1;i<=n2;i++){
        if (n2%i==0){
            arr2[l] = i;
            l++;
        }
    }

    for (int i=0;i<great;i++){
        if (arr[i] == arr2[i]) {
            res *= arr[i];
        }
    }

    return res;
}


int main(){
    int a = 4;
    int b = 6;

    cout<<GCD(a,b);
}