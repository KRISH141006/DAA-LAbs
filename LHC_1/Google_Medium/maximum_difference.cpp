#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxIndexDiff(vector<int> &arr)
    {
        int ans=0;
        int i = 0, j = arr.size() - 1;
        bool temp = false;
        while (i <= j)
        {
            if (arr[i] > arr[j])
            {
                if (!temp)
                {
                    j--;
                    temp = !temp;
                }
                else
                {
                    i++;
                    temp = !temp;
                }
            }/
            else
            {
                ans = max(ans,(j-i));
                if (!temp)
                {
                    j--;
                    temp = !temp;
                }
                else
                {
                    i++;
                    temp = !temp;
                }
            }
        }
        return ans;
    }
};
int main()
{
    Solution s;
    vector<int> arr = {34, 8, 10, 3, 2, 80, 30, 33, 1};
    cout << s.maxIndexDiff(arr);
    return 0;
}