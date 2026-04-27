#include <vector>
#include <iostream>
using namespace std; 

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 
        vector<int> arr(n); 

        for(int i = 0; i < n; i++) cin >> arr[i]; 

        int maxElem = arr[0]; 
        for(int i = 1; i < n; i++){
            maxElem = max(maxElem, arr[i]); 
        }
        cout << maxElem*n << endl; 
    }

    return 0;   
}