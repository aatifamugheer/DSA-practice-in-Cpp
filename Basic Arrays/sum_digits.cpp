#include<bits/stdc++.h>
using namespace std;

int sumdigit(int n){
    int sum=0;
    while(n>0){
        int digit=n%10;
        sum+=digit;
        n=n/10;
    }
    return sum;
}
int main(){
    int n=345;
    cout << sumdigit(n);
    return 0;
}