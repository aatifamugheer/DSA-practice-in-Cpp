#include<bits/stdc++.h>
using namespace std;

int max_ones(vector<int> &arr){
    int n=arr.size();
    int count=0;
    int maximum=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            count=0;
        }else{
            count++;
        }
        maximum=max(count,maximum);
        
    }
    return maximum;
}
int main(){
    vector<int> arr={1,1,1,0,0,1,0,1,1,1,1,0,0,0};
    cout << max_ones(arr);
    return 0;
}