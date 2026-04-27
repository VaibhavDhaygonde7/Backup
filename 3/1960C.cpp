#include <iostream>
#include <vector>
using namespace std; 

/*
It's simply not possible to start a task if a task is being carried out. So we will check the finishing time of the last task, if any, and compare it with starting time of the current task. If finishing time < startingTime of current task, this means that the last task has already been completed so we may simply print the during as finishing - starting time of current task. 
If finishing time > startingTime then we would have to start the task after completing the previous task, hence print duration of the current task as finishing time (curr) - finishing time(prev) 
*/

void solve(vector<int>& s, vector<int>& f){
    cout << f[0] - s[0] << " " ; 
    for(int i = 1; i < s.size(); i++){
        if(f[i-1] < s[i]){
            cout << f[i] - s[i] << " " ;
        }
        else{
            cout << f[i] - f[i-1] << " "; 
        }
    }
    cout << endl; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n; 
        cin >> n;  
        vector<int>s(n); 
        vector<int>f(n); 

        for(int i = 0; i < n; i++) cin >> s[i];     
        for(int i = 0; i < n; i++) cin >> f[i];     

        solve(s, f); 
    }

    return 0; 
}