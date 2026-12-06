#include <bits/stdc++.h>
using namespace std;

int countOddDigits(int n){
    int count=0;
    if(n==0) return 1;
    while(n>0){
        if(n%2!=0){
            count++;
            
        }
        n=n/10;
    }
    return count;
}
int main(){
    int n = 3333;
    cout << countOddDigits(n) << endl;
    return 0;
}