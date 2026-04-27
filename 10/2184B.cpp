#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        ll s, k, m; 
        
        cin >> s >> k >> m; 
        ll l = m/k; 
        // cout << "l: " << l << endl;
        if(s <= k){
            cout << max(0LL, s - m + (l*k)) << endl; 
        }
        else{
            ll timeRequiredToEmpty; 
            ll timeLeft = m - (l*k); 
            if(l & 1){
                // time required to empty is k itself
                timeRequiredToEmpty = k; 
            }   
            else{
                timeRequiredToEmpty = s; 
            }
            cout << max(0LL, timeRequiredToEmpty - timeLeft) << endl; 
        }
    }

    return 0;
}