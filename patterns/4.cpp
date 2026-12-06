#include<bits/stdc++.h>
using namespace std;

void pattern4(int n){
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=n;j>=i;j--){
            cout << a;
            a++;
        }
        cout << endl;
    }
}
int main(){
    int n=5;
    pattern4(n);
    return 0;
}