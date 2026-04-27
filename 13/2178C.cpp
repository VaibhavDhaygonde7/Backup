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
        int n; 
        cin >> n; 

        vector<ll> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 

        int ind1 = 0; 
        int ind2 = 1; 

        ll x = 0; 

        while(ind2 < n && ind1 != ind2){
            
        }


        cout << x << endl; 

    }

    return 0;
}