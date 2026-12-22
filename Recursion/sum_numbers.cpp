#include<iostream>
using namespace std;

int Sumnumbers(int n){
    if(n<=0){
        return 0;
    }
    return n+Sumnumbers(n-1);
}
int main(){
    int n=6;
    cout << Sumnumbers(n);
    return 0;
}