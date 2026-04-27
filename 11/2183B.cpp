#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int maxMEX(vector<int>& arr){
    sort(arr.begin(), arr.end()); 

    int lastElem = -1; 
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] - lastElem == 0) continue; 
        if(arr[i] - lastElem == 1) lastElem++; 
        else break; 
    }
    return lastElem+1; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n, k; 
        cin >> n >> k; 

        vector<int> arr(n); 

        for(int i = 0; i < n; i++) cin >> arr[i]; 

        cout << min(k-1, maxMEX(arr)) << endl; 

    }

    return 0;
}