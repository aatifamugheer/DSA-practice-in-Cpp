#include<bits/stdc++.h>
using namespace std;

int countDigits(int n){
    int count=0;
    if(n==0) return 1;
    while(n>0){
        count++;
        n=n/10;
    }
    return count;
}
int main(){
    int n=2345;
    cout << countDigits(n) << endl;
    return 0;
}