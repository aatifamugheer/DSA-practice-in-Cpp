#include <bits/stdc++.h>
using namespace std;

int armstrong(int n){
    int temp=n;
    int count=0;
    while(temp>0){
        count++;
        temp/=10;
    }
    temp=n;
    int sum=0;
    while(temp>0){
        int digit = temp%10;
        sum+=round(pow(digit,count));
        temp/=10;
    }
    return sum==n;
}
int main(){
    int n=153;
    cout << armstrong(n);
    return 0;
}