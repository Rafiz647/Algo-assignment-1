#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
using namespace std;
vector<int> genData(int n) {
    vector<int> a(n);
    for (int i = 0; i < n; i++) a[i] = rand() % 100000;
    return a;
}
void merge(vector<int>& a, int l, int m, int r) {
    vector<int> t;
    int i = l, j = m + 1;
    while (i <= m && j <= r) t.push_back(a[i] <= a[j] ? a[i++] : a[j++]);
    while (i <= m) t.push_back(a[i++]);
    while (j <= r) t.push_back(a[j++]);
    for (int k = 0; k < t.size(); k++) a[l + k] = t[k];
}

void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int main() {
    srand(time(0));
    string name = "Ma-Ajual Islam Rafiz", id = "C243048";
    vector<int> sizes = {10, 100, 1000, 10000, 100000};

    cout << "Student Name: " << name << "\nStudent ID: " << id << endl;

    for (int n : sizes) {
        vector<int> a = genData(n);
        clock_t s = clock();
        mergeSort(a, 0, a.size() - 1);
        clock_t e = clock();
        cout << "\nAlgorithm: Merge Sort"
             << "\nInput Size: " << n
             << "\nExecution Time: " << double(e - s) / CLOCKS_PER_SEC << " sec\n";
    }
    return 0;
}
