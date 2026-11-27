/*

// write a program to implement reverse in array...
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, count = 0;
    cout << "Enter the size of array :- ";
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter the index - " << i << " element :- ";
        cin >> a[i];
    }
    
    int i=0,j=n-1;
    while (i<j)
    {
        swap(a[i],a[j]);
        i++;
        j--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
