#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<string> generateStrings(string &s)
    {
        vector<string> ans;
        for (int i = s.length()-1; i>=0; i--)
        {
            string temp = s;
            if(s[i]!='0' || s[i]!='1' )
            {
                temp[i] = '0';
                ans.push_back(temp);
                temp[i] = '1';
                ans.push_back(temp);/
            }
        }
        
    }
};
int main()
{
    Solution s;
    string str;
    cout << "Enter the nstring :- ";
    cin >> str;
    vector<string> ans1 = s.generateStrings(str);
    for (int i = 0; i < ans1.size(); i++)
    {
        cout << ans1[i] << "  ";
    }

    return 0;
}