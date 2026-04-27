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
        int n, k; 
        cin >> n >> k; 

        vector<int> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 
        
        sort(arr.begin(), arr.end()); 

        int numsFound = 0;  
        int frequencyOfK = 0; 

        for(int i = 0; i < arr.size(); i++){
            if(arr[i] >= k){
                int ind = i; 
                while(i < arr.size() && arr[i] == k) i++; 
                frequencyOfK = i-1 - ind + 1; 
                break; 
            }
            if(i > 0){
                if(arr[i] != arr[i-1]) numsFound++; 
            }
            else numsFound++; 
        }

        int remainingNums = k - numsFound; 
        frequencyOfK -= remainingNums; 
        frequencyOfK = max(0, frequencyOfK); 

        cout << remainingNums + frequencyOfK << endl; 



    }

    return 0;
}