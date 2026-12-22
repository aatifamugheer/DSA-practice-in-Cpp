#include<bits/stdc++.h>
using namespace std;

// bool Checksorted(vector<int> arr){
//     for(int i=0;i<arr.size()-1;i++){
//         for(int j=i+1;j<arr.size();j++){
//             if(arr[i]>arr[j]){
//                 return false;
//         }
//         }
//     }
//     return true;
// }

bool Checksorted(vector<int> arr){
    for(int i=1;i<arr.size();i++){
        if(arr[i]<arr[i-1]){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    if(Checksorted(arr)){
        cout << "TRUE";
    }else{
        cout << "FALSE";
    }
    

    return 0;
}
