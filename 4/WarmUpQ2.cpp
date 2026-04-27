#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std; 
using ll = long long; 

ll solve(vector<int>& arr){
    unordered_map<ll, ll> map; 
    map.reserve(arr.size()); 
    ll answer = 0; 
    for(int i = 0; i < arr.size(); i++){
        // we are considering i as the current and we are trying to find out indices smaller than i such that a[i] - i = -(a[ind] + ind), here ind < i 
        answer += map[arr[i] - i]; 
        map[-(arr[i] + i)]++; 
    }
    return answer; 
}

int main(){ 

    return 0; 
}