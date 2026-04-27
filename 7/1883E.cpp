#include <iostream>
#include <vector>
using namespace std; 

using ll = long long; 

// introducing a new system for number representation called Fedih's Representation 
// let our another base be 10
// our Fedih number is represented in two integers - {n1, n2}
// actual number is base*n1 + n2
ll base = __INT32_MAX__ - 1; // 2^31 - 1

pair<ll,ll> convertToFedih(ll num){
    pair<int,int> p = {0, 0}; 

    while(num >= base){
        p.first++; 
        num -= base;
    }

    p.second = num; 
    return p;
}

// returns 2 if num1 > num2, 1 if num1 < num2, 0 if num1 == num2
short compareFedihNums(pair<ll,ll>& num1, pair<ll,ll>& num2){
    if(num1.first > num2.first) return 2; 
    if(num1.first < num2.first) return 1; 

    if(num1.second > num2.second) return 2; 
    if(num1.second < num2.second) return 1; 

    return 0; 
}

vector<pair<ll,ll>> convertArrToFedihArr(vector<ll>& arr){
    vector<pair<ll,ll>> fedihArr(arr.size()); 

    for(int i = 0; i < arr.size(); i++){
        fedihArr[i] = convertToFedih(arr[i]); 
    }
    return fedihArr; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 

        vector<ll> arr(n); 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }
        vector<pair<ll,ll>> fedihArr = convertArrToFedihArr(arr); 
    
        // for(pair<ll, ll> p : fedihArr){
        //     cout << "{" << p.first << ", " << p.second << "} "; 
        // }
        // cout << endl; 
    
        pair<ll,ll> instantMax = fedihArr[0]; 
        int operations = 0; 
        for(int i = 1; i < fedihArr.size(); i++){
            while(compareFedihNums(instantMax, fedihArr[i]) == 2){
                fedihArr[i].second = fedihArr[i].second*2; 
                fedihArr[i].first = fedihArr[i].first*2;  
                while(fedihArr[i].second >= base){
                    fedihArr[i].second -= base; 
                    fedihArr[i].first++;
                }
                operations++; 
            }
            if(compareFedihNums(instantMax, fedihArr[i]) == 1){
                instantMax = fedihArr[i]; 
            }
        }
    
        cout << operations << endl; 
    }


    return 0; 
}