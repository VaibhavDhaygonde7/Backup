#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 
using ll = long long; 

// adhi minCoinsToReachInd banav, then you will sort it in the ascending order - this is essential as we can then perform binary search which will result in our program being O(nlogn) and not O(n^2) 

// after sorting minCoinsToReachInd, we will create a prefixSum of in order to cut down our time
// then we will select our first element one by one, we will get the original index (index in the given arr) as we have stored it alongside our prefix array. 
// we will first of all subtract the coins required to reach and use this teleporter and if the subtraction is itself negative, we will continue with our loop, if not we will find the total teleporters which can be used in the remaining coins, for this we will binary search our prefix array 
// one important thing to note is: DON'T INCLUDE THE CONTRIBUTION OF THE ELEMENT WHICH IS CURRENTLY THE HEAD 
// for this we are using two indices, firstTeleporter pointing to the teleporter in our prefix sum array and the original index of the same teleporter in the given array 
// we have to subtract the smallest path to this "firstTeleporter" and not the path which we have subtracted before starting the binary search, as smallest path / cheapest path contributes to the prefixSum - Seems trivial but spent a lot of time fucking this up 
// instantCoins of the outer loop is the coins in the binary search, and binary search itself has a different instantCoins. Ik I'm stupid 

// IMP: We have isolated the only non-greedy decision and brute-forced only this part, which is selection of the first teleporter 

// {ll, int} = {min number of coins, respective index}
vector<pair<ll,int>> getCheapestWay(vector<ll>& arr){  
    vector<pair<ll,int>> cheapestWay(arr.size()); 
    for(int i = 0; i < arr.size(); i++){    
        cheapestWay[i].first = arr[i] + min(i-0+1LL, (ll)arr.size() - 1 - i + 1);  
        cheapestWay[i].second = i; 
    }
    return cheapestWay; 
}

vector<pair<ll,int>> getPrefixSum(vector<pair<ll,int>>& cheapestWay){
    vector<pair<ll,int>> prefixSum(cheapestWay.size()); 
    prefixSum[0].first = cheapestWay[0].first; 
    prefixSum[0].second = cheapestWay[0].second; 

    for(int i = 1; i < cheapestWay.size(); i++){
        prefixSum[i].first = prefixSum[i-1].first + cheapestWay[i].first; 
        prefixSum[i].second = cheapestWay[i].second; 
    }

    return prefixSum; 
}

int teleportersUsed(vector<pair<ll,int>>& prefixSum, vector<ll>& arr, int firstTeleporter, ll coins){
    // here the firstTeleporter is pointing to an index in the prefixSum, it is used for iteration 
    int ind = prefixSum[firstTeleporter].second; 
    int low = 0; 
    int high = prefixSum.size()-1; 

    while(low<=high){
        int mid = (low+high)/2; 
        ll instantCoins = prefixSum[mid].first; 
        if(mid >= firstTeleporter){
            instantCoins -= (arr[ind] + min(ind-0+1, ((int)arr.size() - 1) - ind + 1)); 
        } 

        if(instantCoins == coins) return (mid < firstTeleporter) ? mid+1 : mid; 

        if(coins > instantCoins){
            low = mid + 1;  
        }
        else{
            high = mid - 1; 
        }
    }

    return (high < firstTeleporter) ? high+1 : high; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        ll n, coins; 
        cin >> n >> coins; 
        vector<ll> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i];  
        
            vector<pair<ll,int>> cheapestWay = getCheapestWay(arr);     
            sort(cheapestWay.begin(), cheapestWay.end()); 
        
            vector<pair<ll,int>> prefixSum = getPrefixSum(cheapestWay); 
        
            int maxTeleporters = 0; 
            for(int i = 0; i < prefixSum.size(); i++){
                int firstTeleporter = i; 
                int ind = prefixSum[firstTeleporter].second;
                ll instantCoins = coins - (arr[ind] + ind - 0 + 1);  
                if(instantCoins < 0) continue; 
                maxTeleporters = max(maxTeleporters, teleportersUsed(prefixSum, arr, firstTeleporter, instantCoins) + 1); // here 1 signifies the first teleporter
                // cout << teleportersUsed(prefixSum, arr, firstTeleporter, instantCoins) + 1 ; 
            }
        
            cout << maxTeleporters << endl; 
    }

    return 0; 
}