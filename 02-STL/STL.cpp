#include <bits/stdc++.h>
using namespace std;
void exercise1() {
    vector<int> v = {10, 20, 30, 40, 50};
    v.push_back(60);
    v.insert(v.begin() + 2, 25);
    v.erase(v.begin() + 3);
    for (auto x : v) {
        cout << x << " ";
    }
}
void exercise2() {
    vector<pair<string, int>> students = {
        {"Rahul", 85},
        {"Aman", 92},
        {"Gaurvit", 95}
    };
    for (auto p : students) {
        cout << p.first << " "<< p.second << endl;
    }
}
void exercise3() {
    vector<int> v = {5, 2, 3, 5, 1, 2, 4};
    set<int> s;
    for (auto x : v) {
        s.insert(x);
    }
    for (auto x : s) {
        cout << x << " ";
    }
}
void exercise4() {
    vector<int> v = {1, 2, 2, 3, 1, 2, 4};
    map<int, int> m;
    for (auto x : v) {
        m[x]++;
    }
    for (auto p : m) {
        cout << p.first << " : " << p.second << endl;
    }
}
void exercise5() {
    stack<int> st;
    for (int i = 1; i <= 5; i++) {
        st.push(i);
    }
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
void exercise6() {
    priority_queue<int> pq;

    pq.push(10);
    pq.push(40);
    pq.push(20);
    pq.push(50);
    pq.push(30);
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
}
void exercise7() {
    int arr[] = {50, 10, 40, 20, 30};
    int n = 5;
    sort(arr, arr + n);
    cout << "Ascending: ";
    for (auto x : arr) {
        cout << x << " ";
    }
    cout << endl;
    sort(arr, arr + n, greater<int>());
    cout << "Descending: ";
    for (auto x : arr) {
        cout << x << " ";
    }
}
   int main() {
    exercise1();
    exercise2();
    exercise3();
    exercise4();
    exercise5();
    exercise6();
    exercise7();
    return 0;
}