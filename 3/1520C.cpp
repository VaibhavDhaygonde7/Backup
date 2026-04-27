#include <iostream>
using namespace std; 

// in such type of 2D array questions, thinking only about the number sequence can be a valid option!

/*
Normally what does the matrix look like?
1 2 3 ... n
n+1 n+2 ... 2n
2n+1 2n+2 ... 3n

n(n-1)+1  n(n-1)+2 .... n(n-1) + n [n^2]

The thing is elements above and below differ by n, we have to just somehow make the elements to the left and right non-adjacent

hence we can print first odd numbers, then even numbers 

1 3 5 7 .... 2 4 6 ... n  (if n is even), otherwise (n-1)/2 (if n is odd) 
n+1 n+3 n+5 ... n+2 n+4 ... accordingly 
.
.
.
n(n-1)+1 n(n-1)+3 n(n-1)+5 ... n(n-1)+2 .... n(n-1) + n if n is even or else accordingly  

hence the elements which are above or below still differ by n, but elements to the left and right differ by 2.

The exception in this case is 2,3,4
as 1 2 still differ by 1

*/

void solve(int n){
    if(n == 1){
        cout << 1 << endl; 
        return ; 
    }
    if(n == 2){
        cout << -1 << endl; 
        return; 
    }
    if(n == 3){
        // For my code, 3 is an exception as well, as 3-2 = 1  
        cout << 2 << " " << 9 << " " << 7 << endl; 
        cout << 4 << " " << 6 << " " << 3 << endl; 
        cout << 1 << " " << 8 << " " << 5 << endl; 
        return ; 
    }
    if(n == 4){
        // same reason for 4 
        cout << 1 << " " << 15 << " " << 13 << " " << 10 << endl; 
        cout << 14 << " " << 12 << " " << 9 << " " << 6 << endl; 
        cout << 11 << " " << 8 << " " << 5 << " " << 3 << endl; 
        cout << 7 << " " << 4 << " " << 2 << " " << 16 << endl; 
        return ;
    }
    int factor = 0; 
    int upperBound = (n*n) - n; // as n belongs to [1,100], it will fit in type int 

    // cout << upperBound << endl; 

    while(factor <= upperBound){
        for(int i = 1; i <= n; i+=2){
            cout << factor + i << " "; 
        }
        for(int i = 2; i <= n; i+=2){
            cout << factor + i << " " ; 
        }
        cout << endl; 
        factor += n; 
    }
}

// better approach, why not just print first odd numbers <= n^2??
void solve2(int n){
    if(n==1){
        cout << 1 << endl; 
        return; 
    }
    if(n==2){
        cout << -1 << endl; 
        return; 
    }
    int oddNum = 1; 
    int evenNum = 2; 

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(oddNum <= (n*n)){
                cout << oddNum << " "; 
                oddNum +=2; 
            }
            else{
                cout << evenNum << " "; 
                evenNum+=2; 
            }
        }
        cout << endl; 
    }    
}       

int main(){

    int t; 
    cin >> t; 
    
    while(t--){
        int n; 
        cin >> n; 

        solve2(n); 
    }
    
    return 0; 
}