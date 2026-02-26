#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int freq[26] = {0};
        for (char c : s)
        {
            freq[c-'a']++;
        }
        bool eql = true;
        for (int i=0; i<26; i++)
            if (freq[i] % 2 != 0)
            {
                eql = false;
            }
        if (eql)
        {
            cout << "YES" << endl;
        }    
        else
        {
            cout << "NO" << endl;
        }    
    }
    return 0;
}