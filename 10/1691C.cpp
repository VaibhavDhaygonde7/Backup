#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

void swap(string& s, int ind1, int ind2){
    char temp = s[ind1]; 
    s[ind1] = s[ind2]; 
    s[ind2] = temp; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n, k; 
        cin >> n >> k; 

        string s; 
        cin >> s; 

        int firstSetBit = -1; 
        int lastSetBit = -1; 
        int numberOfSetBits = 0; 

        for(int i = 0; i < s.length(); i++){
            if(s[i] == '1'){
                if(firstSetBit==-1) firstSetBit = i; 
                lastSetBit = i; 
                numberOfSetBits++; 
            }
        }
        
        // cout << "FirstSetBit: " << firstSetBit << ", LastSetBit: " << lastSetBit << endl; 

        // no set bit
        if(numberOfSetBits == 0){
            cout << 0 << endl; 
        }
        // number of swaps required  = number of elements in the range - 1 
        else if(numberOfSetBits == 1){
            if(((s.length() - 1) - lastSetBit + 1) - 1<= k){
                cout << 1 << endl; 
            }
            else if(((firstSetBit) - 0 + 1) - 1 <= k){
                cout << 10 << endl ;
            }
            else{
                cout << 11 << endl; 
            }
        }
        else{
            int answer = 11*numberOfSetBits; 
            if(((s.length() - 1) - lastSetBit + 1) - 1 <= k){
                k -= ((s.length()-1) - lastSetBit + 1) - 1; 
                swap(s, lastSetBit, s.length()-1); 
            }
            if(((firstSetBit) - 0 + 1) - 1 <= k){
                k -= (firstSetBit - 0 + 1) - 1; 
                swap(s, firstSetBit, 0); 
            }
            if(s[0] == '1') answer -= 1; 
            if(s.back() == '1') answer -= 10;
            cout << answer << endl; 
        }

    }

    return 0;
}