#include <bits/stdc++.h>
using namespace std;
void countDigits(int n)
{
    int count = 0;
    while (n != 0)
    {
        n = n / 10;
        count++;
    }
    cout << count;
}
void countOddDigits(int n)
{
    int count = 0;
    int d;
    while (n != 0)
    {
        d = n % 10;
        n = n / 10;
        if (d % 2 != 0)
            count++;
    }
    cout << count;
}
void reverseNumber(int n)
{
    int rev = 0;
    while (n != 0)
    {
        int lastDigit = n % 10;
        rev = rev * 10 + lastDigit;
        n = n / 10;
    }
    cout << rev << endl;
}
bool isPalindrome(int n)
{
    if (n < 0)
    {
        cout << "False";
        return false;
    }
    int orig = n;
    int rev = 0;
    while (n != 0)
    {
        int d = n % 10;
        if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && d > 7))
            return 0;
        if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && d < -8))
            return 0;
        rev = rev * 10 + d;
        n /= 10;
    }
    return rev == orig;
}
void largestDigit(int n)
{
    int lastDigit = 0;
    int largDigit = 0;
    while (n != 0)
    {
        lastDigit = n % 10;
        if (lastDigit > largDigit)
        {
            largDigit = lastDigit;
        }
        n = n / 10;
    }
    cout << largDigit;
}
void factorial(int n)
{
    long long fact = n;
    if (n == 0)
    {
        fact = 1;
        cout << fact;
    }
    else
    {
        while (n != 1)
        {
            fact = fact * (--n);
        }
        cout << fact;
    }
}
bool isArmstrong(int n)
{
    if (n < 0)
        return false;
    int orig = n;
    int temp = n;
    int count = 0;
    long long armstrong = 0;
    while (n != 0)
    {
        n = n / 10;
        count++;
    }
    while (temp != 0)
    {
        int d = temp % 10;
        long long power = 1;
        for (int i = 0; i < count; i++)
        {
            power = power * d;
        }
        armstrong = armstrong + power;
        temp = temp / 10;
    }
    return armstrong == orig;
}
bool isPerfectNumber(int n)
{
    if (n <= 0)
        return false;
    int perfect = 0;
    for (int i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            perfect = perfect + i;
        }
    }
    return perfect == n;
}
bool isPrimeNumber(int n)
{
    if (n <= 1)
    {
        return false;
    }
    if (n == 2)
    {
        return true;
    }
    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}
void countPrimeNumber(int n)
{
    if (n <= 2)
    {
        return;
    }
    int count = 0;
    for (int i = 2; i < n; i++)
    {
        if (isPrimeNumber(i))
        {
            count++;
        }
    }
    cout << count;
}
int findGCD(int a, int b)
{
    if(a==0) return b;
    if(b==0) return a;
    int gcd = 0;
    int n = min(a, b);
    for (int i = 1; i <= n; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            if (i > gcd)
            {
                gcd = i;
            }
        }
    }
    cout << gcd;
    return gcd;
}
int findLCM(int a, int b)
{
    if (a == 0 || b == 0)
        return 0;
    int n = max(a, b);
    for (int i = n; ; i++)
    {
        if (i % a == 0 && i % b == 0)
            return i;
    }
}
vector<int> divisors(int n){
    vector<int> ans;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            ans.push_back(i);
        }
    }
    return ans;
}
// int main()
// {
//     int n;
//     cout << "Enter n:\n";
//     cin >> n;
    // countDigits(n);
    // countOddDigits(n);
    // reverseNumber(n);
    // isPalindrome(n);
    // largestDigit(n);
    // factorial(n);
    // if (isArmstrong(n))
    // cout << "It is an Armstrong number\n";
    // else
    // cout << "It is not an Armstrong number\n";
    // if (isPerfectNumber(n))
    // {
    //     cout << "It is a Perfect Number\n";
    // }
    // else
    // {
    //     cout << "It is not a Perfect Number\n";
    // }
    // if (isPrimeNumber(n))
    // {
    //     cout << "It is a Prime Number\n";
    // }
    // else
    // {
    //     cout << "It is not a Prime Number\n";
    // }
    // countPrimeNumber(n);
    // int a, b;
    // cout << "Enter the 2 no.\n";
    // cin >> a >> b;
    // findGCD(a, b);
    // int a,b;
    // cout << "Enter the 2 no.\n";
    // cin >> a >> b;
    // findLCM(a, b);
//     vector<int> ans=divisors(n);
//     for(int x: ans){
//         cout<<x<<" ";
//     }
//     return 0;
// }

