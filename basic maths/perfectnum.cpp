#include<bits/stdc++.h>
using namespace std;

bool perfect(int n){
    if(n<=1) return false;
    int sum =1;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            sum+=i;
            if(i*i!=n){
                sum+=n/i;
            }
        }
    }
    return sum==n;
}
int main(){
    int n=6;
    if(perfect(n)){
        cout << "Perfect Number";
    }else{
        cout << "Not Perfect Number";
    }
}
