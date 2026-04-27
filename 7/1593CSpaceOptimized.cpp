#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 
using ll = long long; 

int main(){

    int t; 
    cin >> t; 

    while(t--){

        ll n; // end point 
        ll k; 
        cin >> n >> k; 

        vector<ll> arr(k); 
        for(int i = 0; i < k; i++){
            cin >> arr[i]; 
        }
        
        sort(arr.begin(), arr.end()); 

        bool allMiceCanEscape = true; 

        ll nextMicesSteps = 0; 
        
        for(int i = k-1; i >= 0; i--){
            ll currMicesSteps = nextMicesSteps + (n - arr[i]); 

            if(currMicesSteps > arr[i] && !(arr[i] > nextMicesSteps)){
                cout << ((k-1) - (i+1) + 1) << endl; 
                allMiceCanEscape = false; 
                break; 
            }
            nextMicesSteps = currMicesSteps; 
        }

        if(allMiceCanEscape){
            cout << k << endl; 
        }
    }

    return 0; 
}