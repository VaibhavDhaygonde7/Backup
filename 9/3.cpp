#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 
using ll = long long; 

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        cin >> n; 

        vector<ll> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 

        sort(arr.begin(), arr.end()); 

        int maxConsecutiveElems = 0; 

        int ind = 0; 
        while(ind < arr.size()){
            int startInd = ind; 
            int endInd = ind+1; 
            int commonElems = 0; 
            while(endInd < arr.size() && (arr[endInd] == arr[endInd-1] + 1 || arr[endInd] == arr[endInd-1])){
                if(arr[endInd] == arr[endInd-1])commonElems++; 
                endInd++; 
            }
            ind = endInd; 
            maxConsecutiveElems = max(maxConsecutiveElems, endInd - startInd - commonElems); 
        }

        cout << maxConsecutiveElems << endl; 

    }

    return 0; 
}