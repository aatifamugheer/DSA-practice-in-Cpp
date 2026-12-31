#include<bits/stdc++.h>
using namespace std;

int maxsum(vector<int> arr){
    int n=arr.size();
    int maxsum=arr[0];
    int currsum=0;
    for(int i=0;i<n;i++){
        currsum+=arr[i];
        maxsum=max(maxsum,currsum);
        if(currsum<0){
            currsum=0;
        }
    }
    return maxsum;
} 

int main(){
    vector<int> arr={9,6,4,0,2,-2,8};
    cout << maxsum(arr);
    return 0;
}