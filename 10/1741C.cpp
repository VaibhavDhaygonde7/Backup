#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
using ll = long long;


// unordered_map stores prefix sum with it's respective index; 
int isValid(unordered_map<int,int>& map, int totalSum, int bunch){
    if(totalSum % bunch != 0) return -1; 

    int multiple = totalSum/bunch; 
    int answer = 0; // represents arr.size() as we are storing an extra "0"

    for(int i = 1; i <= multiple; i++){
        if(map.find(bunch*i) == map.end()) return -1; 
        answer = max(answer, map[bunch*i] - (map[bunch*(i-1)] + 1) + 1); 
    }

    return answer; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        unordered_map<int,int> map; 
        vector<int> arr(n); 
        map.insert({0,0}); 
        int totalSum = 0; 
        // cout << "InstantSums: " ; 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
            totalSum += arr[i]; 
            // cout << totalSum << " "; 
            map.insert({totalSum, i+1}); 
        }
        // cout << endl; 
        int instantBunch = 0;
        int answer = n; 

        for(int i = 0; i < n; i++){
            instantBunch += arr[i]; 
            int instantBunchValid = isValid(map, totalSum, instantBunch); 
            // cout << "Bunch: " << instantBunch << ", instantBunchValid: " << instantBunchValid << endl; 
            if(instantBunchValid != -1){
                answer = min(answer, instantBunchValid); 
            }
        }

        cout << answer << endl; 

    }

    return 0;
}