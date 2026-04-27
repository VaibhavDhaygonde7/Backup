#include <iostream>
using namespace std; 

int indOfSmallestAlphabet(string& s){
    int ind = 0; 
    int alphabet = s[0] - 'a'; 

    for(int i = 1; i < s.length(); i++){
        if(alphabet >= (s[i]-'a')){
            ind = i; 
            alphabet = s[i] - 'a'; 
        }
    }

    return ind; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; cin >> n; 
        string s; cin >> s; 

        int ind = indOfSmallestAlphabet(s); 
        char alphabet = s[ind]; 


        string answer = s; 

        // cout << answer << " "; 

        for(int i = ind; i > 0; i--){
            answer[i] = answer[i-1]; 
            // cout << answer <<" "; 
        }
        answer[0] = alphabet; 

        cout << answer << endl; 
    }

    return 0 ; 
}