#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
using namespace std;
vector<int> generateData(int n)
{
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100000;
    return arr;
}

void insertionSort(vector<int>& arr)
{
    int n = arr.size();
    for (int i=1;i<n;i++){
        int key = arr[i];
        int j = i - 1;
        while (j>=0&&arr[j]>key){

            arr[j + 1]=arr[j];
            j--;
        }
        arr[j + 1]=key;
    }
}

int main()
{
    srand(time(0));
    string name = "Ma-Ajual Islam Rafiz";
    string id = "C243048";
    vector<int> sizes = {10, 100, 1000, 10000, 100000};
    cout << "Student Name: " << name << endl;
    cout << "Student ID  : " << id << endl;
    for (int n : sizes){
        vector<int> data = generateData(n);
        clock_t start = clock();
        insertionSort(data);
        clock_t end = clock();
        double timeTaken = double(end - start) / CLOCKS_PER_SEC;
        cout << "\nAlgorithm: Insertion Sort";
        cout << "\nInput Size: " << n;
        cout << "\nExecution Time: " << timeTaken << " sec\n";
    }
    return 0;
}
