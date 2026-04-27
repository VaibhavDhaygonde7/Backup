#include <iostream>
#include <vector>
#include <math.h>
using namespace std; 
using ll = long long; 


pair<int, ll> getPowerOfTwo(ll num){
    int power = 0; 
    ll powerOfTwo = 1; 
    while(num > 0 && num%2 == 0){
        num /= 2; 
        power++; 
        powerOfTwo *= 2; 
    }
    return {power, powerOfTwo}; 
}

vector<pair<long double,int>> getOddExpoForm(vector<ll>& arr){

    vector<pair<long double,int>> oddExpo(arr.size()); 

    for(int i = 0; i < arr.size(); i++){
        pair<ll,int> powerOfTwo = getPowerOfTwo(arr[i]); 
        oddExpo[i] = {arr[i]/powerOfTwo.second, powerOfTwo.first} ;
    }

    return oddExpo; 
}

ll operationsAtInd(vector<pair<long double,int>>& oddExpo, int ind){
    // comparing arr[ind], arr[ind-1]
    ll operations = 0; 
    if(oddExpo[ind-1].first == oddExpo[ind].first){
        if(oddExpo[ind-1].second <= oddExpo[ind].second) return 0; 
        return oddExpo[ind-1].second - oddExpo[ind].second; 
    }

    ll x = oddExpo[ind-1].first; 
    ll y = oddExpo[ind].first; 
    int expox = oddExpo[ind-1].second; 
    int expoy = oddExpo[ind].second; 

    if(x > y){
        int k = 0; 
        ll twoRaiseToPower = 1; 
        while(x > (twoRaiseToPower*y)){
            k++; 
            twoRaiseToPower *= 2; 
        }
        if(expoy >= expox + k) return 0; 
        return (expox + k) - (expoy); 
    }
    else{
        int k = 0; 
        ll twoRaiseToPower = 1; 
        while(y > (twoRaiseToPower*x)){
            twoRaiseToPower *= 2; 
            k++; 
        }
        if(expoy >= expox) return 0; 
        if(expox - expoy < k) return 0; 
        return (expox - expoy - k) + 1; 
    }
}

ll operationsAtInd2(vector<pair<long double,int>>& oddExpo, int ind){
    // comparing arr[ind], arr[ind-1]
    ll operations = 0; 
    if(oddExpo[ind-1].first == oddExpo[ind].first){
        if(oddExpo[ind-1].second <= oddExpo[ind].second) return 0; 
        return oddExpo[ind-1].second - oddExpo[ind].second; 
    }

    ll x = oddExpo[ind-1].first; 
    ll y = oddExpo[ind].first; 
    int expox = oddExpo[ind-1].second; 
    int expoy = oddExpo[ind].second; 

    if(x > y){
        int k = ceil(log2(x) - log2(y)); 
        // cout << "x: " << x << ", y: " << y << endl; 
        // cout << "k: " << k << endl; 
        return (expox + k) - (expoy); 
    }
    else{
        int k = ceil(log2(y) - log2(x));
        // cout << "x: " << x << ", y: " << y << endl; 
        // cout << "k: " << k << endl; 
        if(expoy >= expox) return 0; 
        if(expox - expoy < k) return 0; 
        return (expox - expoy - k) + 1; 
    }
}

ll totalOperations(vector<pair<long double,int>>& oddExpo){
    ll operations=0; 

    for(int i = 1; i < oddExpo.size(); i++){
        ll instantOperations = operationsAtInd(oddExpo,i); 
        // cout << "number: " << arr[i] << ", operations: " << instantOperations << endl; 
        oddExpo[i].second += instantOperations; 
        operations += instantOperations; 
    }

    return operations; 
}

int main(){


    int t; 
    cin >> t; 

    while(t--){

        int n; 
        cin >> n; 

        vector<ll> arr(n); 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }

        vector<pair<long double, int>> oddExpo = getOddExpoForm(arr);  

        // for(pair<long double, int> p : oddExpo){
        //     cout << "{" << p.first << ", " << p.second << "} ";  
        // }
        // cout << endl; 

        ll operations=0; 

        for(int i = 1; i < oddExpo.size(); i++){
            ll instantOperations = operationsAtInd(oddExpo,i); 
            // cout << "number: " << arr[i] << ", operations: " << instantOperations << endl; 
            oddExpo[i].second += instantOperations; 
            operations += instantOperations; 
        }

        cout << operations << endl; 

    }

    return 0; 
}