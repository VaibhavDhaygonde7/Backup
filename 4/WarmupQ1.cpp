#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std; 

using ll = long long  ; 

ll subArrSumEqualsLen(vector<int>& arr){
    unordered_map<ll,ll> map; 
    map.reserve(arr.size()*2); 
    map.insert({0,1}); // for l==0

    ll answer = 0;

    ll instantSum = 0; 
    for(int i = 0; i < arr.size(); i++){
        instantSum += arr[i]; 
        map[instantSum - (i+1)]++; // because we are preserving 0 for l-1
    }

    for(pair<ll,ll> p : map){
        if(p.second >=2){
            answer += ((p.second)*(p.second-1))/2; 
        }
    }   

    return answer; 
}

int main(){

    vector<int> arr = {1,3,-1,-2,3,4,5}; 

    cout << subArrSumEqualsLen(arr) << endl; 

    return 0;   
}