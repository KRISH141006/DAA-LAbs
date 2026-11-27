/*
    int a=10; // address - 1000   value - 10
    int *p = &a  // address - 1004  value- 1000
    int &b = a  // (reference variable )   address - 1000   value - 10

*/
#include <bits/stdc++.h>
using namespace std;
struct Job
{
    int id, profit, deadline;
};
bool compareJobs(Job &a, Job &b)
{
    return a.profit > b.profit;
};
void scheduleJobs(vector<Job> &jobs)
{
    sort(jobs.begin(), jobs.end(), compareJobs);
    int maxSlot = 0;
    for (const auto &j : jobs)
    {
        maxSlot = max(maxSlot, j.deadline);
    }
    int slot[maxSlot] = {0};
    int totalProfit = 0;
    for (const auto &j : jobs)
    {
        for (int i = j.deadline - 1; i >= 0; i--)
        {
            if (slot[i] == 0)
            {
                slot[i] = j.id;
                totalProfit += j.profit;
                break;
            }
        }
    }
    cout << "Total profit :- " << totalProfit;
    cout << endl
         << "Allocated jobs are :- ";
    for (int i = 0; i < maxSlot; i++)
    {
        cout << slot[i] << " ";
    }
}
int main()
{
    vector<Job> jobs = {
        {1, 30, 3},
        {2, 10, 2},
        {3, 20, 1},
        {4, 40, 1}};
        
    scheduleJobs(jobs);
    return 0;
}