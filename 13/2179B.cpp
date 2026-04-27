#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int removeInd(vector<int>& arr, int ind){
    // it is guranteed that ind != 0 and arr.size()-1

    int initialCost = abs(arr[ind-1] - arr[ind]) + abs(arr[ind] - arr[ind+1]); 
    int finalCost = abs(arr[ind-1] - arr[ind+1]); 

    return initialCost - finalCost; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        vector<int> arr(n); 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }
        int totalCost = 0; 
        for(int i = 1; i < arr.size(); i++){
            totalCost += abs(arr[i] - arr[i-1]); 
        }

        int saving = 0; 
        for(int i = 1; i < arr.size()-1; i++){
            saving = max(saving, removeInd(arr, i));
        }

        saving = max(saving, abs(arr[0]-arr[1])); 
        saving = max(saving, abs(arr[arr.size()-1] - arr[arr.size()-2])); 

        cout << totalCost - saving << endl; 

    }

    return 0;
}