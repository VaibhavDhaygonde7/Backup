#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

vector<bool> getBinaryFormat(ll num){
    vector<bool> binaryNum(64, false); 

    for(int i = 0; i < 64; i++){
        if(num & (1LL << i)){
            // ith bit is set 
            binaryNum[i] = true; 
        }
    }
    return binaryNum; 
}

ll getNum(vector<bool>& binaryNum){
    ll num = 0; 
    for(int i = 0; i < 64; i++){
        if(binaryNum[i]){
            num = num | (1LL << i); 
        }
    }
    return num; 
}


ll getM(vector<bool>& binaryN, vector<bool>& binaryX){
    int bufferBit = -1; 
    int leastSignificiantSetBit = -1; 
    for(int i = 63; i>=0; i--){
        if(binaryX[i] == true) leastSignificiantSetBit = i; 
        if((binaryN[i] == false) && (binaryX[i] == true)) return -1; 
        if((binaryN[i] == true) && (binaryX[i] == false)){
            // set in n, unset in x; 
            if(bufferBit == -1){
                bufferBit = i+1; 
            }
        }
    }

    // cout << "BufferBit: " << bufferBit << ", LeastSignificantSetBit: " << leastSignificiantSetBit << endl; 
    if(bufferBit == -1){
        return getNum(binaryN); 
    }
    if(leastSignificiantSetBit == -1){
        binaryN[bufferBit] = true; 
        for(int i = bufferBit - 1; i >= 0; i--){
            binaryN[i] = false; 
        }
        return getNum(binaryN) ;
    }

    // had made a mistake here: I had not written equality in the equation written below, because it helps to determine if the buffer bit is actually a bit which is unset in x 
    if(leastSignificiantSetBit <= bufferBit) return -1; 

    binaryN[bufferBit] = true; 
    for(int i = bufferBit-1; i>=0; i--){
        binaryN[i] = false; 
    }

    return getNum(binaryN); 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        ll n, x; 
        cin >> n >> x; 

        vector<bool> binaryN = getBinaryFormat(n); 
        vector<bool> binaryX = getBinaryFormat(x); 

        cout << getM(binaryN, binaryX) << endl; 
        
    }

    return 0; 
}