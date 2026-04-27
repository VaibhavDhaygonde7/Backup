#include <iostream>
#include <vector>
using namespace std; 


int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        cin >> n; 

        vector<int> arr(n); 

        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }
        int oneIsPresent = 0; 
        int zeroIsPresent = 0; 

        for(int i = 0; i < n; i++){
            if(arr[i] == 0) zeroIsPresent++; 
            if(arr[i] == 1) oneIsPresent++; 
        }
        if(zeroIsPresent == 0){
            cout << "NO" << endl; 
            continue;
        }
        if(zeroIsPresent == 1){
            cout << "YES" << endl;
            continue; 
        }
        if(zeroIsPresent >= 2 && oneIsPresent > 0){
            cout << "YES" << endl; 
        }
        else{
            cout << "NO" << endl; 
        }
    }   

    return 0; 
}