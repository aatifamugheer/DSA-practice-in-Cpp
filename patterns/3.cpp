#include <bits/stdc++.h>
using namespace std;

void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=n;j>=i;j--){
            cout <<"*";
        }
        cout << endl;
    }
}
int main(){
    int n=5;
    pattern3(n);
    return 0;
}