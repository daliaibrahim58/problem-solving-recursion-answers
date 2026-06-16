#include <iostream>
#include <vector>

using namespace std;

void generateArrays(int n, int m, vector<int>& arr) {
    if (arr.size() == n) { 
        for (int num : arr) {
            cout << num << " ";
        }
        cout << "\n";
        return;
    }
    
    for (int i = 1; i <= m; ++i) { // Try all values from 1 to m
        arr.push_back(i);
        generateArrays(n, m, arr); // Recurse with added element
        arr.pop_back(); // Backtrack to previous state
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<int> arr;
    generateArrays(n, m, arr);
    
    return 0;
}
