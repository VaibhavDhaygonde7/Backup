#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

ll getGameScore(vector<ll>& swords, vector<ll> strikes, ll numOfSwords, ll fragility){
    // we have to actually find the last sword of strength: fragility - 1
    
    if(strikes[0] > numOfSwords) return 0; 

    ll low = 0; 
    ll high = strikes.size() - 1; 

    while(low <= high){
        ll mid = (low + high)/2; 

        if(strikes[mid] <= numOfSwords){
            low = mid+1; 
        }
        else{
            high = mid-1; 
        }
    }

    return fragility*((high) - 0LL + 1LL); 

}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        ll n; 
        cin >> n; 

        vector<ll> swords(n); 
        vector<ll> strikes(n);
        cin >> swords[0] ; 
        ll minSwordStrength = swords[0]; 
        ll maxSwordStrength = swords[0]; 

        for(int i = 1; i < n; i++){
            cin >> swords[i]; 
            minSwordStrength = min(minSwordStrength, swords[i]); 
            maxSwordStrength = max(maxSwordStrength, swords[i]); 
        }

        cin >> strikes[0]; 

        for(int i = 1; i < n; i++){
            cin >> strikes[i]; 
            strikes[i] += strikes[i-1]; 
        }

        // first step: sorting swords (strength)
        sort(swords.begin(), swords.end()); 

        // for(int i = 0; i < n; i++){
        //     cout << swords[i] << " "; 
        // }
        // cout << endl; 
        // for(int i = 0; i < n; i++){
        //     cout << strikes[i] << " "; 
        // }
        // cout << endl; 

        ll maxGameScore = 0; 
        int ind2 = strikes.size() - 1; 
        for(int i = 0; i < swords.size(); i++){
            if(i > 0 && swords[i] == swords[i-1]) continue;
            // cout << "Fragility: " << swords[i] << " gameScore: " << getGameScore(swords, strikes, swords[i]) << endl; 

            ll instantGameScore; 
            while(ind2 >= 0 && strikes[ind2] > swords.size() - 1 - i + 1) ind2--; 

            if(ind2 < 0) break; 

            maxGameScore = max(maxGameScore, (ind2 - 0LL + 1LL)*swords[i]);
        }

        cout << maxGameScore << endl; 

    }

    return 0;
}