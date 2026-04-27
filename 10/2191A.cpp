#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n, h, l; 
        cin >> n >> h >> l; 

        if(h == l){
            int answer = 0; 
            int numberOFValidPositions = 0; 
            for(int i = 0; i < n; i++){
                int position ; 
                cin >> position; 
                if(position <= h){
                    numberOFValidPositions++; 
                }
            }
            answer+= (numberOFValidPositions/2); 
            cout << answer << endl; 
        }
        else{
            int longerDimension = max(h, l); 
            int shorterDimension = min(h, l); 
            int answer = 0; 
            int fitsInShorterDimension = 0; 
            int fitsInLongerDimension = 0; 
            for(int i = 0; i < n; i++){
                int position; 
                cin >> position;  
                if(position <= shorterDimension){
                    fitsInShorterDimension++; 
                }
                else if(position <= longerDimension){
                    fitsInLongerDimension++; 
                }
            }
            // cout << fitsInShorterDimension << " " << fitsInLongerDimension << endl;
            answer += min(fitsInShorterDimension ,fitsInLongerDimension); 
            fitsInShorterDimension -= fitsInLongerDimension; 
            if(fitsInShorterDimension > 0) answer+=(fitsInShorterDimension/2); 
            cout << answer << endl ;
        }

    }

    return 0;
}