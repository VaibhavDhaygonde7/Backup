#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

void solve(vector<int>& arr){
    int n = arr.size(); 

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] != n-i){
            int ind1 = i; 
            int ind2 = -1;
            for(int j = i+1; j < arr.size(); j++){
                if(arr[j] == n-i){
                    ind2 = j; 
                    break; 
                }
            }
            for(int j = 0; j < ind1; j++){
                cout << arr[j] << " "; 
            }
            for(int j = ind2; j >= ind1; j--){
                cout << arr[j] << " "; 
            }
            for(int j = ind2 + 1; j < arr.size(); j++){
                cout << arr[j] << " "; 
            }
            cout << endl; 
            return ; 
        }
    }
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " "; 
    }
    cout << endl; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        vector<int> arr(n); 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }
        solve(arr); 
    }

    return 0;
}