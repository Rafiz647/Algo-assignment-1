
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
int partition(vector<int>& a, int l, int r) {
    int pivot = a[r];
    int i = l - 1;
    for (int j = l; j < r; j++) {
        if (a[j] < pivot) swap(a[++i], a[j]);
    }
    swap(a[i + 1], a[r]);
    return i + 1;
}
void quickSort(vector<int>& a, int l, int r) {
    if (l < r) {
        int p = partition(a, l, r);
        quickSort(a, l, p - 1);
        quickSort(a, p + 1, r);
    }
}
int main() {
    srand(time(0));
    string name = "Ma-Ajual Islam Rafiz", id = "C243048";
    vector<int> sizes = {10, 100, 1000, 10000, 100000};

    cout << "Student Name: " << name << "\nStudent ID: " << id << endl;

    for (int n : sizes) {
        vector<int> a = genData(n);
        clock_t s = clock();
        quickSort(a, 0, a.size() - 1);
        clock_t e = clock();
        cout << "\nAlgorithm: Quick Sort"
             << "\nInput Size: " << n
             << "\nExecution Time: " << double(e - s) / CLOCKS_PER_SEC << " sec\n";
    }
    return 0;
}
