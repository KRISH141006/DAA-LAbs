int substrings(string s) {
    int n = s.length();
    ll prev = 0;
    ll ans = 0;
    
    for(int i = 0; i < n; i++){
        prev = (prev * 10 + (ll)((s[i] - '0') * (i + 1))) % M;
        ans = (ans + prev) % M;
    }
    
    return ans;
}