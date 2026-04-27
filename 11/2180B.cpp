#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

// true if s1 < s2
bool islexicographicallySmaller(string s1, string s2){
    if(s1 == s2) return true; 
    for(int i = 0; i < s1.length() && i < s2.length(); i++){
        if(s1[i] < s2[i]) return true; 
        if(s1[i] > s2[i]) return false; 
    }

    for(int i = 0; i < s2.length() && s1.size() - 1 - i >= 0; i++){
        if(s1[s1.size() - 1 - i] < s2[i]) return true; 
        else if(s1[s1.size()-1-i] > s2[i]) return false; 
    }
    return true; 
}   

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n;  
        cin >> n; 
        string s; 
        cin >> s; 

        for(int i = 1; i < n; i++){
            string temp; 
            cin >> temp; 
            if(islexicographicallySmaller(temp, s)){
                temp += s; 
                s = temp; 
            }
            else{
                s += temp; 
            }
        }
        cout << s << endl; 
    }

    return 0;
}