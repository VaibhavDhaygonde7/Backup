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
        vector<int> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 

        // where instantMax changes, that element cannot be removed from the array whatsoever 

        int instantMax = arr[0]; 
        int elementsThatCanBeRemoved = 0; 

        for(int i = 1; i < n; i++){
            if(instantMax <= arr[i]){
                instantMax = arr[i]; 
            }
            else{
                elementsThatCanBeRemoved ++; 
            }
        }
        cout << elementsThatCanBeRemoved << endl; 

    }

    return 0;
}