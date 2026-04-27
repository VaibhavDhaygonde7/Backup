#include <iostream>
#include <vector>
using namespace std; 

using ll = long long; 

// introducing a new system for number representation called Fedih's Representation 
// let our another base be 10
// our Fedih number is represented in two integers - {n1, n2}
// actual number is base*n1 + n2
ll base = __INT32_MAX__ - 1; // 2^31 - 1

/*
num - base*k < base 
re-arranging we get 
(num/base) - 1 < k ..(1)
*/

pair<ll,ll> convertToFedih(ll num){
    pair<ll,ll> p = {0, 0}; 

    if(num >= base){
        p.first = ((num/base) - 1) + 1; // from 1
    }

    p.second = num - (base*p.first); 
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

        pair<ll,ll> instantMax = convertToFedih(arr[0]); 
        int operations = 0; 
        for(int i = 1; i < arr.size(); i++){
            pair<ll, ll> currNumber = convertToFedih(arr[i]); 
            while(compareFedihNums(instantMax, currNumber) == 2){
                currNumber.second = currNumber.second*2; 
                currNumber.first = currNumber.first*2;  

                if(currNumber.second >= base){
                    ll k =  (currNumber.second/base) - 1 + 1; 
                    currNumber.first += k; 
                    currNumber.second = currNumber.second - (base*k); 
                }
                operations++; 
            }
            if(compareFedihNums(instantMax, currNumber) == 1){
                instantMax = currNumber; 
            }
        }


        cout << operations << endl; 
    }

    return 0; 
}