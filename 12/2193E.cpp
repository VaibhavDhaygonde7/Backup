#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

ll recursion(vector<ll>& elems, ll requirement){
    if(requirement == 1) return 0; 

    ll minAns = -1; 
    for(int i = 0; i < elems.size(); i++){
        if(requirement % elems[i] == 0){
            ll instantAnswer = recursion(elems,requirement/elems[i]); 
            if(instantAnswer != -1){
                if(minAns == -1) minAns = instantAnswer+1; 
                else minAns = min(minAns, instantAnswer + 1); 
            }
        }
    }

    return minAns; 
}

int main(){

    vector<ll> elems = {4,6,10,2}; 
    ll num = 24; 

    cout << recursion(elems, num) << endl; 

    return 0;
}