#include <iostream>
#include <algorithm>
#include <vector>
using namespace std; 

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        cin >> n; 

        vector<int> arr(n); 
        vector<pair<int,bool>> paint(n); 

        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
            paint[i].first = arr[i]; 
            if(i % 2 == 0) paint[i].second = true; // red; 
            else paint[i].second = false; // blue 
        }

        bool satisfies = true; 
        sort(arr.begin(), arr.end()); 

        for(int i = 0; i < n-1; i++){
            int indOfI = -1; 
            int indOfJ = -1; 

            for(int j = 0; j < n; j++){
                if(paint[j].first == arr[i]) indOfI = j; 
                if(paint[j].first == arr[i+1]) indOfJ = j; 
            }

            if(paint[indOfI].second == paint[indOfJ].second){
                satisfies = false; 
                break;
            }
        }
        
        if(satisfies) cout << "YES" << endl; 
        else cout << "NO" << endl; 
    }

    return 0; 
}