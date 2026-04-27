#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;



vector<pair<ll,ll>> getPrimeFactors(ll num){

    // collecting power of two first 
    ll powerOfTwo = 0; 
    while(num % 2 == 0){
        powerOfTwo++; 
        num /= 2;
    }

    vector<pair<ll,ll>> primeFactors; 
    if(powerOfTwo > 0) primeFactors.push_back({2, powerOfTwo}); 

    for(ll i = 3LL; i*i <= num; i+=2){
        ll count = 0; 
        while(num % i == 0){
            count++; 
            num/= i; 
        }

        if(count > 0) primeFactors.push_back({i, count}); 
    }

    if(num > 1) primeFactors.push_back({num, 1}); 

    return primeFactors; 
}


int main(){
    
    freopen("input.txt", "r", stdin);
    
    ll w,h,d; 
    
    cin >> w >> h >> d; 
    
    ll totalPieces; 
    cin >> totalPieces; 
    
    
    vector<pair<ll,ll>> primeFactors = getPrimeFactors(totalPieces); 
    
    ll w_pieces = 1; 
    ll h_pieces = 1; 
    ll d_pieces = 1; 
    
    // in this solution we are evaluating the number of pieces that can be present on each dimension. In order to do so, we are prime factorizing the required number of pieces and checking if a certain prime factor can be given to a dimension. Meaning let's say we have dimension = 4, can we have 2 pieces? So we check if 4 is divisible by 2 and if yes we go ahead and give 2 to 4. Now for checking if second '2', that is 2*2 pieces can be obtained by cutting dimension, we check the remaining 2 (4/2 = 2, as we have already the dimension) is divisible by 2, if yes, we go ahead and cut it into 2 more pieces. Number of pieces on any dimension = number of cuts on that dimension + 1
    bool unsolveable = false; 
    for(pair<ll,ll> p : primeFactors){
        while(p.second > 0){
            if(w % p.first == 0){
                w /= p.first; 
                w_pieces *= p.first; 
            }
            else if(h % p.first == 0){
                h /= p.first; 
                h_pieces *= p.first; 
            }
            else if(d % p.first== 0){
                d /= p.first; 
                d_pieces *= p.first; 
            }
            else{
                unsolveable = true; 
                break; 
            }
            p.second--; 
        }
        if(unsolveable) break; 
    }

    if(unsolveable){
        cout << -1 << endl; 
    }
    else{
        // dimension_pieces - 1 --> represents the cut on "dimension"
        cout << (w_pieces-1) << " " << (h_pieces-1) << " " << (d_pieces-1) << endl; 
    }

    return 0;
}