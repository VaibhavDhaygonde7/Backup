#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

vector<int> getBinaryRepresentation(ll num){
    vector<int> binaryNum(32, 0); 
    for(int i = 0; i < 32; i++){
        if(num & (1LL << i)){
            binaryNum[i] = 1; 
        }
    }
    return binaryNum; 
}

ll shortenDiff(vector<int>& unsetBits, ll diff){
    if(unsetBits.size() == 0) return 0; 
    ll instantSum = unsetBits[0]; 
    ll maxSum = 0; 
    int l = 0; 
    int r = 1; 
    while(r < unsetBits.size()){
        if(instantSum <= diff){
            maxSum = max(maxSum, instantSum); 
            instantSum += unsetBits[r]; 
            r++; 
        }
        else{
            instantSum -= unsetBits[l]; 
            l++; 
        }
    }
    if(instantSum <= diff) maxSum = max(maxSum, instantSum); 
    return maxSum; 
}



ll getNum(vector<int>& binaryNum){
    ll num = 0; 
    for(int i = 31; i >= 0; i--){
        if(binaryNum[i]){
            num = num | (1<<i); 
        }
    }
    return num; 
}



pair<ll, ll> getAnswer(vector<int>& binaryA, vector<int>& binaryB){

    int diff = 0; 
    vector<int> binaryNum1(32, 0); 
    vector<int> binaryNum2(32, 0); 
    vector<int> unsetBits; // reresents bits which are unset in binaryNum1 and binaryNum2
    for(int i = 0; i < 32; i++){
        if((binaryA[i] ^ binaryB[i])){
            binaryNum1[i] = binaryA[i]; 
            binaryNum2[i] = binaryB[i]; 
        }   
        else if(binaryA[i] == 1 && binaryB[i] == 1){
            binaryNum1[i] = 1; 
            binaryNum2[i] = 0; 
            diff += (1<<i); 
        }
        else{
            unsetBits.push_back((1<<i)); 
        }
    }

    cout << diff << ", "; 

    ll ans1 = getNum(binaryNum1); 
    ll ans2 = getNum(binaryNum2);

    ans2 += shortenDiff(unsetBits, diff); 
    cout << ans1 << " " << ans2 << ", " << ans2 << ", "; 

    return {ans1, ans2}; 
}


int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        ll a, b; 
        cin >> a >> b; 

        vector<int> binaryA = getBinaryRepresentation(a); 
        vector<int> binaryB = getBinaryRepresentation(b); 

        // for(int i = 31; i >= 0; i--){
        //     cout << binaryA[i]; 
        // }
        // cout << endl; 
        // for(int i = 31; i >= 0; i--){
        //     cout << binaryB[i]; 
        // }
        // cout << endl; 
        // cout << endl; 

        pair<ll,ll>p; 
        if(a > b){
            p = getAnswer(binaryA, binaryB); 
        }
        else{
            p = getAnswer(binaryB, binaryA); 
        }

        // for(int i = 31; i >= 0; i--){
        //     cout << p.first[i]; 
        // }
        // cout << endl; 
        // for(int i = 31;i >= 0; i--){
        //     cout << p.second[i]; 
        // }
        // cout << endl; 

        cout << p.first << " " << p.second << endl; 
    }

    return 0;
}