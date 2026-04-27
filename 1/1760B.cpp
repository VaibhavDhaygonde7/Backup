#include <iostream>
using namespace std; 

int getNum(char c){
    return c - 96; 
}

int solve(string s){
    int maxElem = getNum(s[0]); 
    for(int i=1; i < s.length(); i++){
        maxElem = max(maxElem, getNum(s[i])); 
    }
    return maxElem; 
}

int main(){
    
    int t; 
    cin >> t; 

    while(t--){
        int n; 
        cin >> n; 
        string s; 
        cin >> s; 

        cout << solve(s) << endl; 
    }

    return 0; 
}