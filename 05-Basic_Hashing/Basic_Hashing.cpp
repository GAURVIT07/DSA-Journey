#include <bits/stdc++.h>
using namespace std;
int highestOccurringInArray(vector<int> &arr)
{
    map<int, int> m;
    for (auto x : arr)
    {
        m[x]++;
    }
    int highestFreq = 0;
    int element = 0;
    for (auto x : m)
    {
        if (x.second > highestFreq)
        {
            highestFreq = x.second;
            element = x.first;
        }
    }
    return element;
}
int secondHighestOccurringInArray(vector<int> &arr)
{
    map<int, int> m;
    for (auto x : arr)
    {
        m[x]++;
    }
    int maxFreq = 0;
    int secondMax = 0;
    int element=-1;
    for (auto x : m)
    {
        if (x.second > maxFreq)
        {
            maxFreq = x.second;
        }
    }
    for (auto x : m)
    {
        if (x.second < maxFreq && x.second > secondMax)
        {
            secondMax = x.second;
            element = x.first;
        }
    }
    return element;
}
int sumHighestLowestFreq(vector<int>& arr){
    map<int,int>m;
    for(auto x:arr){
        m[x]++;
    }
    int maxFreq=0;
    int minFreq=INT_MAX;
    int maxElement=0;
    int minElement=0;
    for(auto x:m){
        if(x.second>maxFreq){
            maxFreq=x.second;
            maxElement=x.first;
        }
        if(x.second<minFreq){
            minFreq=x.second;
            minElement=x.first;
        }
    }
    return maxFreq+minFreq;
}
int main(){
    int n;
    cout << "Enter the size of array:\n";
    cin >> n;
    vector<int> a(n);
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // cout<<"Highest Occurring Element:";
    // cout<<highestOccurringInArray(a);
    // cout << "Second Highest Occurring Element:";
    // cout << secondHighestOccurringInArray(a);
    cout<<"Sum of Highest and Lowest Frequency :";
    cout<<sumHighestLowestFreq(a);
    return 0;
}