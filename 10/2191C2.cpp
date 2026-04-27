#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int getFirstSetBit(int n){
    int firstSetBit = -1; 
    for(int i = 0; i < 32; i++){
        if(n & (1<<i)){
            if(firstSetBit != -1) return firstSetBit; 
            firstSetBit = i; 
        }
    }
    return -1; 
}

vector<int> getC1Solution(int n){
    vector<int> answer(n+1); 
    answer[answer.size()-1] = 1; 
    if(n % 2 == 0){
        answer[1] = n; 
    }
    else{
        answer[1] = n-1; 
    }
    for(int i = 2; i <= n-1; i++){
        if(i%2 == 0){
            answer[i] = i+1; 
        }
        else{
            answer[i] = i-1; 
        }
    }
    return answer; 
}

void swap(vector<int>& answer, int ind1, int ind2){
    int temp = answer[ind1]; 
    answer[ind1] = answer[ind2]; 
    answer[ind2] = temp; 
}

int main(){

    int t;
    // freopen("input.txt", "r", stdin);
    cin >> t;
    
    while(t--){
        int n; 
        cin >> n;   

        if(n % 2 == 0){
            int firstSetBit = getFirstSetBit(n); 
            if(firstSetBit == -1){
                cout << -1 << endl; 
                continue;
            }   
            vector<int> answer = getC1Solution(n); 
            int ind2 = (1 << firstSetBit); 
            swap(answer, 1, ind2);
            for(int i = 1; i<=n; i++){
                cout << answer[i] << " "; 
            }
            cout << endl; 
        }
        else{
            vector<int> answer = getC1Solution(n); 
            for(int i = 1; i<=n; i++){
                cout << answer[i] << " "; 
            }
            cout << endl; 
        }

    }

    // cout << getFirstSetBit(6) << endl; 

    return 0;
}