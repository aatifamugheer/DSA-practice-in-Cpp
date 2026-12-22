#include<iostream>
#include <vector>
using namespace std;

int arraySum(vector<int> arr, int i){
    if(i==arr.size()) return 0;
    return arr[i]+arraySum(arr,i+1);
}
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    for(int i=0;i<n;i++){
        cout << arr[i] << endl;
    }
    cout << arraySum(arr,0);
    return 0;
}