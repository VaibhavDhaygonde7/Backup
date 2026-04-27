#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

ll waterContainedForHeightH(vector<ll>& arr, ll h){
    ll totalWater = 0; 
    for(int i = 0; i < arr.size(); i++){
        totalWater += max(0LL, h - arr[i]); 
    }
    return totalWater; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        ll n, x; 
        cin >> n >> x; 
        vector<ll> arr(n); 
        ll maxHeight = 0; 

        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
            maxHeight = max(maxHeight, arr[i]); 
        }

        // two conditions: Walls are greater than the tallest coral or not 
        ll waterContainedForTillTallestCoral = waterContainedForHeightH(arr, maxHeight); 
        if(waterContainedForTillTallestCoral <= x){
            ll remainingWater = x - waterContainedForTillTallestCoral; 
            ll extraWall = remainingWater/arr.size(); // the extraWall will simply form a rectangle 
            cout << maxHeight + extraWall << endl; 
        }
        else{
            // we'll perform binary search here 
            int low = 1; 
            int high = maxHeight; 
            while(low<=high){
                int mid = (low+high)/2;
                ll instantWaterContained = waterContainedForHeightH(arr, mid); 

                if(instantWaterContained <= x){
                    low = mid+1; 
                }
                else{
                    high = mid-1; 
                }
            }
            cout << high << endl; 
        }

    }

    return 0;
}