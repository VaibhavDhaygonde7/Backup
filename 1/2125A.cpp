#include <iostream>
#include <algorithm>
using namespace std; 

void swap(string& s, int ind1, int ind2){
    char c = s[ind1]; 
    s[ind1] = s[ind2]; 
    s[ind2] = c; 
}

bool isFFT(string s, int ind){
    if(ind + 2 >= s.length()) return false; 
    if(s[ind] == 'F' && s[ind+1] == 'F' && s[ind+2] == 'T') return true; 
    return false; 
}

bool isNTT(string s, int ind){
    if(ind + 2 >= s.length()) return false; 
    if(s[ind] == 'N' && s[ind+1] == 'T' && s[ind+2] == 'T') return true; 
    return false; 
}

void solveFFT(string& s, int ind){
    // points to first 'F'
    swap(s, ind+1, ind+2); 
    int j = ind-1; 
    while(j>=0){
        // checking if there are an y more FFTs formed 
        if(isFFT(s, j)){
            swap(s, j+1, j+2);
        }
        else break; 
        j--; 
    }
}

void solveNTT(string& s, int ind){
    // points to N
    swap(s, ind, ind+1); 
    if(ind-2 < 0) return; 
    if(s[ind-1] == 'F' && s[ind-2] == 'F'){
        solveFFT(s, ind-2); 
    }
}

void solve(string& s){
    for(int i = 0; i < s.length(); i++){
        if(s[i] == 'F'){
            if(isFFT(s, i)){ 
                solveFFT(s, i);
            } 
        }
        else if(s[i] == 'N'){
            if(isNTT(s, i)) solveNTT(s, i); 
        }
    }
}

void revString(string& s){
    for(int i = 0; i < s.length()/2; i++){
        swap(s, i, s.length()-i-1); 
    }
}

int main(){
    int t; 
    cin >> t; 

    while(t--){
        string s; 
        cin >> s; 
        // solve(s); 

        // should have thought about this earlier, both FFT, NTT are in ascending order, which simply means that arranging them in descending order solves the problem 
        sort(s.begin(), s.end()); 
        revString(s); 

        cout << s << endl; 
    }

    return 0; 
}