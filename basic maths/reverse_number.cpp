#include<bits/stdc++.h>
using namespace std;

int reverseNum(int n){
    int reverse=0;
    while(n>0){
        int digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    return reverse;
}
int main(){
    int n=789;
    cout << reverseNum(n);
    return 0;
}