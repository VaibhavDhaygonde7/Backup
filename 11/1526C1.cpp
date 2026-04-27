#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

ll recursion(vector<ll>& arr, vector<vector<ll>>& dp, int ind, ll instantHealth){
    if(ind >= arr.size()) return 0; 

    if(dp[ind][instantHealth] != -1) return dp[ind][instantHealth];  

    if(arr[ind] >= 0){
        // not poison
        ll drunk = 1 + recursion(arr, dp, ind+1, instantHealth+arr[ind]);
        dp[ind][instantHealth] = drunk; 
    }
    else{
        // is poison
        ll drunk = 0; 
        ll notDrunk = 0; 

        notDrunk = recursion(arr,dp,ind+1,instantHealth); 
        if(instantHealth + arr[ind] >= 0){
            drunk = 1 + recursion(arr, dp, ind+1, instantHealth+arr[ind]); 
        }
        dp[ind][instantHealth] = max(drunk, notDrunk); 
    }
    return dp[ind][instantHealth]; 
}

int main(){

    int n;
    freopen("input.txt", "r", stdin);
    cin >> n;

    multiset<ll> mset; 

    ll currentHealth = 0; 
    ll totalDrinks = 0;
    for(int i = 0; i < n; i++){
        ll potion; 
        cin >> potion; 
        if(potion < 0){
            mset.insert(potion); 
        }
        currentHealth += potion; 
        totalDrinks++; 
        if(currentHealth < 0){
            totalDrinks--; 
            currentHealth -= *mset.begin(); 
            mset.erase(mset.begin()); 
        }
    } 

    cout << totalDrinks << endl; 

    return 0;
}