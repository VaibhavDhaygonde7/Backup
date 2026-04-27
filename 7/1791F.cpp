#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

ll addDigits(ll num){
    int sum = 0; 

    while(num > 0){
        sum += (num % 10); 
        num /= 10; 
    }
    return sum; 
}

// int getNext(int ind ,vector<int>& next, vector<ll>& arr){
//     if(next[ind] >= next.size()){
//         // no next valid element
//         return ind; 
//     }

//     if(arr[next[ind]] >= 10){
//         // valid number!
//         next[ind] = getNext(ind+1, next, arr); 
//         return next[ind]; 
//     }
//     else{
//         return next[ind]; 
//     }

// }

// int getNext2(int ind, vector<int>& next, vector<ll>& arr){

//     if(next[ind] == arr.size()){
//         return next[ind]; 
//     }
//     if(arr[next[ind]] >= 10){
//         // if valid
//         return next[ind]; 
//     }
//     else{
//         // if invalid
//         next[ind] = getNext2(next[ind], next, arr);
//         return next[ind]; 
//     }

// }

int getNext(int ind, vector<int>& next){
    if(next[ind] == ind){
        return ind; 
    }
    else{
        next[ind] = getNext(next[ind], next); 
        return next[ind]; 
    }
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n, q; 
        
        cin >> n >> q; 

        vector<ll> arr(n); 
        vector<int> next(n+1); 
        for(int i = 0; i < n; i++) cin >> arr[i]; 
        for(int i = 0; i <= n; i++) next[i] = i; 

        for(int i = 0; i < q; i++){
            int typeOfQuery; 
            cin >> typeOfQuery; 

            if(typeOfQuery == 1){
                int l, r; 
                cin >> l >> r;  
                l--; // adjusting to 0 based indexing
                r--; 

                int ind = l; 
                while(ind <= r){
                    // next[ind] does not necessarily represent next alive index 
                    // job of getNext() is to either return n or an index which points to an element >= 10
                    next[ind] = getNext(ind, next); // now it represents correct alive index
                    ind = next[ind]; 
                    if(ind > r) break; // checking if it is in valid range 
                    // ind is now pointing to an element such that arr[ind] >= 10
                    arr[ind] = addDigits(arr[ind]); 
                    if(arr[ind] < 10){
                        next[ind] = ind+1; // killing this index 
                    }
                    ind++; 
                }

            }
            else{
                int x; 
                cin >> x; 
                cout << arr[x-1] << endl;  
            }
        }

    }





    return 0; 
}