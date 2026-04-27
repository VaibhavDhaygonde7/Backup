#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_map>
using namespace std;
using ll = long long;

ll getGameScore(vector<ll>& swords, vector<ll> strikes, ll fragility){
    // we have to actually find the last sword of strength: fragility - 1
    ll numOfSwords = 0; 
    if(swords[0] > fragility-1){
        numOfSwords = swords.size(); 
    }
    else{
        ll target = fragility-1; 
        ll low = 0; 
        ll high = swords.size()-1; 
        while(low <= high){
            ll mid = (low + high)/2; 
            if(swords[mid] <= target){
                low = mid+1; 
            }
            else{
                high = mid-1; 
            }
        }
        numOfSwords = (swords.size()-1) - low + 1; 
    }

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

ll getGameScore2(set<ll>& swordsSet, unordered_map<ll,ll>& mapOfSwords, vector<ll>& strikes, ll fragility){
    ll weakestSwordsOfRemaining = *swordsSet.lower_bound(fragility-1); 
    ll numOfSwords = (strikes.size() - 1) - mapOfSwords[weakestSwordsOfRemaining] + 1;
    
    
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
        unordered_map<ll,ll> mapOfSwords; 
        set<ll> swordsSet; 
        vector<ll> swords(n); 
        for(int i = 0; i < n; i++){
            cin >> swords[i]; 
            swordsSet.insert(swords[i]); 
        }
        sort(swords.begin(), swords.end()); 
        for(int i = 0; i < n; i++){
            mapOfSwords[swords[i]] = i; 
        }


        vector<ll> strikes(n); 
        cin >> strikes[0]; 
        for(int i = 1; i < n; i++){
            cin >> strikes[i]; 
            strikes[i] += strikes[i-1]; 
        }

        ll maxGameScore = 0; 
        for(int i = 0; i < strikes.size(); i++){
            if(i > 0 && swords[i] == swords[i-1]) continue; 
            maxGameScore = max(maxGameScore, getGameScore2(swordsSet, mapOfSwords, strikes, swords[i])); 
        }
        cout << maxGameScore << endl; 
    }

    return 0;
}