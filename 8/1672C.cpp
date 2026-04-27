#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

int main(){


    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 

        vector<ll> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 

        vector<int> indices; 
        for(int i = 0; i < n-1; i++){
            if(arr[i] == arr[i+1]){
                indices.push_back(i);
            }
        }

        if(indices.size() <= 1){
            cout << 0 << endl; 
        }
        else{
            cout << max(1, (indices.back() - 1) - (indices[0] + 1) + 1) << endl; 
        }

    }

    return 0; 
}