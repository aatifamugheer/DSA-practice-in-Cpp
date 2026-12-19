#include<bits/stdc++.h>
using namespace std;

int Divisor(int n){
    int count=1;
    for(int i=2; i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    return count;
}
int main(){
    int n=25;
    cout << Divisor(n);
    return 0;
}