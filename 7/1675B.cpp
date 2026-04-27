#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

int main(){

    int t; 
    cin>>t; 

    while(t--){
        int n; 
        cin >> n; 

        vector<ll> arr(n); 

        for(int i = 0; i < n; i++) cin >> arr[i]; 

        int operations = 0; 
        bool unsolveable = false; 
        for(int i = n-2; i >= 0; i--){
            // this condition was wrong because if i == 1, arr[0] can be made 0, hence a valid case does exist hence I have commented this condition
            // if(arr[i] == 1 && i > 0) {
            //     unsolveable = true; 
            //     break; 
            // }
            if(arr[i+1] == 0){
                unsolveable = true; 
                break; 
            }
            while(arr[i] >= arr[i+1]){
                arr[i] /= 2; 
                operations++; 
            }
        }

        if(unsolveable){
            cout << -1 << endl;
        }
        else{
            cout << operations << endl;
        }

    }

    return 0;
}