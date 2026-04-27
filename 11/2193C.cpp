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
        int n, q; 
        cin >> n >> q ;

        vector<int> a(n); 
        vector<int> b(n); 

        for(int i = 0; i < n; i++){
            cin >> a[i]; 
        }
        for(int i = 0; i < n; i++){
            cin >> b[i]; 
        }
        
        for(int i = 0; i < n; i++){
            a[i] = max(a[i], b[i]); 
        }
        
        for(int i = n-2; i >= 0; i--){
            a[i] = max(a[i], a[i+1]); 
        }
        // cout << "Boom" << endl; 

        // cout << "Prefix Sum: " << endl; 
        vector<int> prefixSum(n); 
        prefixSum[0] = a[0]; 
        for(int i = 1; i<n; i++){
            prefixSum[i] = a[i] + prefixSum[i-1]; 
            // cout << prefixSum[i] << " "; 
        }
        // cout << endl; 

        for(int i = 0; i < q; i++){
            int l, r; 
            cin >> l >> r; 
            l--; 
            r--; 
            cout << prefixSum[r] - ((l-1 >= 0) ? prefixSum[l-1] : 0) << " "; 
        }
        cout << endl; 

    }

    return 0;
}