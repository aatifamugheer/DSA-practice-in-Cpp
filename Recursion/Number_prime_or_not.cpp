#include<bits/stdc++.h>
using namespace std;

bool check(int n, int i){
    if(n<=1) return false;
    if(i>sqrt(n)){
        return true;
    }
    if(n%i==0) return false;
    return check(n,i+1);
}
int main(){
    int n=42;
    cout << check(n,2);
}