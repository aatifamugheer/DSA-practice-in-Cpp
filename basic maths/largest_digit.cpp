#include <bits/stdc++.h>
using namespace std;

int largestDigit(int n){
    int maxdigit=0;
    while(n>0){
       int lastdigit=n%10;
       if(lastdigit>maxdigit){
        maxdigit=lastdigit;
       }
       n=n/10;

    }
    return maxdigit;
}
int main(){
    int n = 8796;
    cout << largestDigit(n);
    return 0;
}