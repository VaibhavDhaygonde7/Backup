#include <iostream>
#include <vector>
using namespace std; 

// both of the solutions are wrong :)

void solve(string& s){
    int endInd = s.length() - 1; 
    while(endInd >= 0 && s[endInd] == '1') endInd--; 
    if(endInd == -1 ){
        // completely filled with 1s
        cout << 0 << endl; 
        return; 
    }

    // cout << "EndInd: " << endInd << endl; 

    int k = -1;
    int numOf1s = 0; 
    for(int i = 0; i <= endInd; i++){
        if(s[i] == '1'){
            k = i; 
            numOf1s++; 
        } 
    }

    if(k == -1){
        // already sorted as no 1s contain in [0, endInd]
        cout << 0 << endl; 
        return; 
    }

    cout << 1 << endl ;// as we are going to perform only 1 operation 

    int numOfZeroes = endInd - (k+1) + 1; 

    
    cout << numOf1s + numOfZeroes << " "; 
    // cout << "k: " <<  k << endl; 
    
    for(int i = 0; i <= k; i++){
        if(s[i] == '1'){
            cout << (i+1) << " " ;  // 1-based indexing is printed as per the given test-cases
        }
    }
    for(int i = k+1; i <= endInd; i++){
        cout << (i+1) << " "; 
    }
    cout << endl; 
}

void solve2(string& s){
    vector<int> ind0; 
    vector<int> ind1; 

    for(int i = 0; i < s.length(); i++){
        if(s[i] == '1'){
            ind1.push_back(i); 
        }
        else{
            ind0.push_back(i); 
        }
    }

    if(ind0.size() == 0 || ind1.size() == 0){
        cout << 0 << endl; 
        return; 
    }
    if(ind0.back() < ind1[0]){
        // already sorted 
        cout << 0 << endl; 
        return; 
    }

    int numOfElemsToBeSelected = min(ind0.size(), ind1.size()); 

    int numOfElementsSelected = 0; 
    int i = 0; 
    int j = 0; 
    while(i < ind0.size() && j < ind1.size() && numOfElementsSelected <= numOfElemsToBeSelected*2){
        if(ind0[i] < ind1[j]){
            cout << ind0[i] << " "; 
            i++; 
        }
        else{
            cout << ind1[j] << " "; 
            j++; 
        }
        numOfElementsSelected++;
    }

    while(numOfElementsSelected <= 2*numOfElemsToBeSelected && i < ind0.size()){
        cout << ind0[i] << " "; 
        i++; 
        numOfElementsSelected++; 
    }

    while(numOfElementsSelected <= 2*numOfElemsToBeSelected && j < ind1.size()){
        cout << ind1[j] << " "; 
        j++; 
        numOfElementsSelected++; 
    }
    
    cout << endl;

}

void solve3(string& s){
    int numOf1s = 0; 
    for(int i = 0; i < s.length(); i++){
        if(s[i] == '1') numOf1s++; 
    }
    if(numOf1s == 0 || numOf1s == s.length()){
        cout << 0 << endl; 
        return; 
    }

    // (s.length() - 1) - ind + 1 = numOf1s
    // ind = (s.length() - 1) + 1 - numOf1s
    int seperationInd = (s.length() - 1) + 1 - numOf1s; 

    // cout << "Seperation Index: " << seperationInd << endl; 
    // [seperationInd, s.length() -1] should be 1s and rest should be 0s

    int numberOfIndices = 0; 
    for(int i = 0; i < s.length(); i++){
        if(i < seperationInd){
            if(s[i] == '1'){
                numberOfIndices++; 
            }
        }
        else{
            if(s[i] == '0'){
                numberOfIndices++; 
            }
        }
    }

    if(numberOfIndices){
        cout << 1 << endl; 
        cout << numberOfIndices << " " ; 
        for(int i = 0; i < s.length(); i++){
            if(i < seperationInd){
                if(s[i] == '1'){
                    cout << (i+1) << " "; // shouldn't be here so including in the index
                }
            }
            else{
                if(s[i] == '0'){
                    cout << (i+1) << " "; // same goes for 0 in [seperationInd, s.length() -1]
                }
            }
        }
        cout << endl; 
    }
    else{
        cout << 0 << endl; 
    }
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        string s; 
        cin >> n >> s; 
        solve3(s) ; 
    }

    return 0; 
}