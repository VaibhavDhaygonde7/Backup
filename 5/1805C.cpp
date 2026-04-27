#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 
using ll = long long; 

int indexOfClosestToB(vector<ll>& ks, ll b){
    int low = 0; 
    int high = ks.size()-1; 
    while(low <= high){
        int mid = (low + high)/2; 
        if(ks[mid] < b){
            low = mid+1; 
        }
        else if(ks[mid] == b){
            return mid; 
        }
        else{
            high = mid-1; 
        }
    }
    return low; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n, m; 
        cin >> n >> m; 


        vector<ll> ks(n); 
        for(int i = 0; i < n; i++){
            cin >> ks[i]; 
        }

        sort(ks.begin(), ks.end()); 

        for(int i = 0; i < m; i++){
            ll a,b,c; 
            cin >> a >> b >> c; 
            int ind = indexOfClosestToB(ks, b); 
            int ind1 = min(ind, (int)ks.size()-1); 
            int ind2 = max(0, ind1 - 1); 
            ll LHS1 = (ks[ind1] - b)*(ks[ind1] - b); 
            ll LHS2 = (ks[ind2] - b)*(ks[ind2] - b); // as both of the indices hover around b - ind1, ind2
            ll RHS = (4*a*c); 

            if(LHS1 < RHS){
                cout << "YES" << endl; 
                cout << ks[ind1] << endl; 
            }
            else if(LHS2 < RHS){
                cout << "YES" << endl; 
                cout << ks[ind2] << endl; 
            }
            else{
                cout << "NO" << endl; 
            }

        }

    }

    return 0; 
}
