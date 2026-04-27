#include <iostream>
using namespace std; 

bool passes(string& s){
    int x = 0; 
    int y = 0; 

    for(int i = 0; i < s.length(); i++){
        if(s[i] == 'U') y++; 
        if(s[i] == 'D') y--; 
        if(s[i] == 'R') x++; 
        if(s[i] == 'L') x--;
        if(x == 1 && y == 1) return true;  
    }
    return false; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        string s; 
        cin >> n >> s; 

        if(passes(s)){
            cout << "YES" << endl; 
        }
        else{
            cout << "NO" << endl; 
        }


    }

    return 0; 
}