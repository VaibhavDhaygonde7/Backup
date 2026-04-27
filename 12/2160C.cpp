#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

vector<int> getBitRepresentation(int num){
    vector<int> numBits;  
    int lastSetBit = -1; 
    for(int i = 30; i>=0; i--){
        if(num & (1 << i)){
            lastSetBit = i; 
            break; 
        }
    }
    for(int i = lastSetBit; i >= 0; i--){
        if(num & (1 << i)) numBits.push_back(1); 
        else numBits.push_back(0); 
    }
    return numBits; 
}

bool isPalindrome(vector<int>& numBits, int ind2){
    int ind1 = 0; 

    while(ind1 <= ind2){
        if(numBits[ind1] != numBits[ind2]) return false; 
        if(ind1 == ind2){
            if(numBits[ind1] == 1) return false; 
        }
        ind1++; 
        ind2--; 
    }
    return true; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int num; 
        cin >> num; 

        if(num == 0){
            cout << "yEs" << endl; 
            continue;
        }

        vector<int> numBits = getBitRepresentation(num);  

        bool isValid = false; 

        int ind2 = numBits.size()-1; 
        while(ind2>=0 && numBits[ind2] == 0) ind2--; 

        isValid = isPalindrome(numBits, ind2); 

        if(isValid){
            cout << "yEs" << endl; 
        }
        else{
            cout << "nO" << endl; 
        }

    }


    return 0;
}