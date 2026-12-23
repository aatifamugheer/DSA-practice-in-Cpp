#include <bits/stdc++.h>
using namespace std;

void bubble_sort(vector<int> &arr, int n){
    if(n<=1){
        return ;
    }
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i], arr[i+1]);
        }
    }
    bubble_sort(arr,n-1);
}
void bubble(vector<int> &arr){
    int n=arr.size();
    bubble_sort(arr,n);
}
int main(){
   vector<int> arr={3,7,4,9,2,1};
    int n=arr.size();
    bubble(arr);
    for(int i=0;i<n;i++){
        cout << arr[i]<< " ";
    }
    return 0;
}