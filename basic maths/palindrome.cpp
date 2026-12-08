#include<bits/stdc++.h>
using namespace std;

bool Palindrome(int n){
    int copy=n;
    int rev=0;
    while(n>0){
        int lastdigit=n%10;
        rev=rev*10+lastdigit;
        n=n/10;
    }
    if(rev==copy){
        return true;
    }
    return false;
}

int main(){
    int n=251;
    if(Palindrome(n)){
        cout << "Palindrome";
    }else{
        cout << "Not Palindrome";
    }
    return 0;
}