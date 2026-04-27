#include <iostream>
#include <vector>
using namespace std; 

int performOperation(int n, char operation){
    if(operation == 'D'){
        n++; 
        if(n==10) return 0; 
    }
    else{
        n--; 
        if(n==-1) return 9; 
    }
    return n; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 

        vector<int> arr(n); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 

        for(int i = 0; i < n; i++){
            int totalOperations; 
            cin >> totalOperations; 
            for(int j = 0; j < totalOperations; j++){
                char operation; 
                cin >> operation; 
                arr[i] = performOperation(arr[i], operation); 
            }
        }

        for(int i = 0; i < arr.size(); i++){
            cout << arr[i] << " "; 
        }
        cout << endl; 
    }

    return 0; 
}
