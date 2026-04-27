#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

// virtual indices collapsing into the "real" indices after recursion. 
// rangesOfIndices indicate two pairs, {start of actual index after appending, end of actual index after appending} and {l,r} the substring which is being appended
// Note: the first pair are "real" indices only for rangesOfIndices[0] and are virtual for the rest of the indices 
// we may encounter a virtual index in the second pair as well, which is why we take the input index, check where it fits and find the corresponding index from {l,r}, and we call the same function again, because if the index {l,r} is virtual index itself, it goes through this scrutiny again and the funtion is called until we reach a "real" index which has the range [1,n]

vector<pair<pair<ll, ll>, pair<ll, ll>>> generateRangesOfIndices(string s, ll c)
{

    vector<pair<pair<ll, ll>, pair<ll, ll>>> rangesOfIndices(c + 1);
    rangesOfIndices[0] = {{1, s.length()}, {1, s.length()}};
    for (ll i = 1; i < c + 1; i++)
    {
        ll l, r;
        cin >> l >> r;
        rangesOfIndices[i] = {{rangesOfIndices[i - 1].first.second + 1, (rangesOfIndices[i - 1].first.second + r - l + 1)}, {l, r}};
    }

    return rangesOfIndices;
}

ll indOfValidRange(vector<pair<pair<ll, ll>, pair<ll, ll>>> &rangesOfIndices, ll ind)
{

    ll low = 1;
    ll high = rangesOfIndices.size() - 1;

    while (low <= high)
    {
        ll mid = (low + high) / 2;

        if (rangesOfIndices[mid].first.first == ind)
        {
            return rangesOfIndices[mid].second.first;
        }
        else if (rangesOfIndices[mid].first.first < ind)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return rangesOfIndices[high].second.first + (ind - rangesOfIndices[high - 1].first.second - 1);
}

char recursion(vector<pair<pair<ll, ll>, pair<ll, ll>>> &rangesOfIndices, string &s, ll ind)
{
    // cout << ind << endl;
    if (ind <= s.length())
    {
        return s[ind - 1];
    }
    ind = indOfValidRange(rangesOfIndices, ind);
    return recursion(rangesOfIndices, s, ind);
}

int main()
{

    ll t;
    cin >> t;

    while (t--)
    {
        ll n, c, q;

        cin >> n >> c >> q;
        string s;
        cin >> s;

        vector<pair<pair<ll, ll>, pair<ll, ll>>> rangesOfIndices = generateRangesOfIndices(s, c);

        for (ll i = 0; i < q; i++)
        {
            ll ind;
            cin >> ind;

            cout << recursion(rangesOfIndices, s, ind) << endl;
        }
    }

    return 0; 
}
