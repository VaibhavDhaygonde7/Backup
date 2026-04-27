#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;
using ll = long long;

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        ll n; 
        cin >> n; 
        vector<ll> arr(n); 

        for(int i = 0; i < n; i++) cin >> arr[i]; 


        sort(arr.begin(), arr.end()); 

        int numOfDistinctColours = 1;
        for(int i = 1; i < arr.size(); i++){
            if(arr[i] != arr[i-1]) numOfDistinctColours++; 
        }

        // cout << "Number of distinct elements: " << numOfDistinctColours << endl;

        int low = 0; 
        int high = n-1; 

        int answer = -1; 

        while(low <= high){
            int mid = (low + high)/2; 

            if(arr[mid] == numOfDistinctColours){
                answer = numOfDistinctColours; 
                break; 
            }

            if(arr[mid] < numOfDistinctColours){
                low = mid+1; 
            }
            else{
                high = mid-1; 
            }
        }

        if(answer == -1) answer = arr[low]; 

        cout << answer << endl;  

    }

    return 0;
}