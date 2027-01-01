#include <bits/stdc++.h>
using namespace std;
void sumArray(int n, vector<int> &arr)
{
    int sum = 0;
    for (auto x : arr)
    {
        sum += x;
    }
    cout << "Sum:" << sum;
}
void countOddArray(vector<int> &arr)
{
    int count = 0;
    for (auto x : arr)
    {
        if (x % 2 != 0)
        {
            count++;
        }
    }
    cout << "Odd Numbers in the Array:\n";
    cout << count;
}
bool checkArraySorted(const vector<int>& arr){
    for (int i = 1; i < arr.size(); i++){
        if (arr[i - 1] > arr[i]){
            return false;
        }
    }
    return true;
}
void reverseArray(vector<int> &arr){
    int n=arr.size();
    for(int i=0;i<n/2;i++){
        swap(arr[i],arr[n-1-i]);
    }
    for(auto x: arr){
        cout<<x;
    }
}
void highestOccurringInArray(vector<int> &arr){

}
int main()
{
    int n;
    cout << "Enter the size of array:\n";
    cin >> n;
    vector<int> a(n);
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // sumArray(n,a);
    // countOddArray(a);
    // if(checkArraySorted(a)){
    //     cout<<"True";
    // }
    // else{
    //     cout<<"False";
    // }
    // reverseArray(a);
    return 0;
}