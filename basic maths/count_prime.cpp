#include<bits/stdc++.h>
using namespace std;

int prime(int n){
    int count=1;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            count++;
        }
        if(i*i!=n){
            count++;
        }
    }
    return count;
}
int main(){
    int n=10;
    cout << prime(n);
    return 0;
}