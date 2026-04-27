#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

vector<ll> getBunches(ll num){

    vector<pair<ll,int>> factors; 
    vector<ll> bunches;     

    for(ll z = 2; z*z <= num; z++){
        ll factor = z; 
        ll bunch = 1; 
        int frequency = 0; 
        while(num % z == 0){
            // cout << z << " " ; 
            num /= z; 
            frequency++; 
            bunch *= z; 
        }
        if(frequency > 0){
            factors.push_back({factor, frequency});
            bunches.push_back(bunch); 
        }
    }

    if(num > 1){
        // cout << num << " " ;
        factors.push_back({num, 1});
        bunches.push_back(num); 
    }
    
    return bunches; 
}   

pair<ll, ll> distributeAB(vector<ll>& bunch,int ind, ll a, ll b){

    if(ind == bunch.size()){
        return {a,b}; 
    }
    
    // multiply bunch[ind] to a and b and then return minimized max 
    pair<ll, ll> pair1 = distributeAB(bunch, ind+1, a*bunch[ind], b); 
    pair<ll, ll> pair2 = distributeAB(bunch, ind+1, a, b*bunch[ind]); 

    if(max(pair1.first, pair1.second) >= max(pair2.first, pair2.second)){
        return pair2; 
    }
    else{
        return pair1; 
    }
}

int main(){

    ll num; 
    cin >> num; 

    vector<ll> bunches = getBunches(num); 
    // for(ll bunch : bunches){
    //     cout << bunch << " "; 
    // }   
    // cout << endl; 
    
    pair<ll, ll> answer = distributeAB(bunches, 0, 1, 1); 

    cout << answer.first << " " << answer.second << endl; 


    return 0; 
}