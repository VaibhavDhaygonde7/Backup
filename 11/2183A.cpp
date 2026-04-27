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

        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }
        if(arr[0] == 1 || arr.back() == 1){
            cout << "Alice" << endl;    
        }
        else{
            cout << "Bob" << endl; 
        }
    }

    return 0;
}