#include <iostream>
#include <vector>
using namespace std; 

/*
Okay, so this question required imagining the small mini-squares like a Rubik's cube.... There were two important mistakes/steps I made: 
first running the loop till n-1, because it will add the same indices requirement twice!
Second, I was returning numOf1s, instead of evaluating numOf1s <= 2 return numOf1s else return 4-numOf1s
*/

int comparingSides(vector<vector<char>>& arr, int n, int x, int y, int locationY){
    // n denotes the length of the side
    // locationX, locationY are the indices in question here 
    // imagine the square in the following way 
    //   0 0 0 1 0  
    //   0       0  
    //   0       0 
    //   0 0 0 1 0 
    // x, y denotes the top left corner 
    // we will count 0s and 1s for the locationX, locationY along with the respective locations on the other sides 

    // here locationX will be x itself due to obvious reasons 

    int numberOf1s = 0; 
    int offSetY = locationY - y; 
    if(arr[x][y+offSetY] == '1') numberOf1s++; 
    if(arr[x+offSetY][y+n-1] == '1') numberOf1s++; // checking right side 
    if(arr[x+n-1][y+n-1-offSetY] == '1') numberOf1s++; // checking bottom side
    if(arr[x+n-1-offSetY][y] == '1') numberOf1s++; // checking left side 

    if(numberOf1s <= 2) return numberOf1s; 
    return 4-numberOf1s; 

}   

int flips(vector<vector<char>>& arr){
    // targeting corner indices of the mini-squares forming in the arr 
    int n = arr.size(); 
    int answer = 0; // the number of elements are 100*100, hence answer can definitely fit in int
    int x=0; 
    int y=0; 
    while(n>1){
        for(int i = 0; i < n-1; i++){
            // why n-1?? because if we include n-1, then we are recounting the same indices as that of i = 0
            int instantFlips = comparingSides(arr, n, x, y, y+i); 
            answer += instantFlips; 
            // cout << "x: " << x << ", y: " << y << ", locationY: " << y+i << ", instantAnswer: " << instantFlips << endl; 
        }
        x++; 
        y++; 
        n-=2; // as side of the square reduces by 2
    }
    return answer; 
}

int main(){
    
    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 
        vector<vector<char>> arr(n, vector<char>(n)); 

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++) cin >> arr[i][j]; 
        }

        cout << flips(arr) << endl; 
    }

    return 0; 
}