#include <iostream>
#include <vector>

using namespace std;

void generateArrays(int n, int m, vector<int>& arr, int index) {
    if (index == n) { 
        
        return;
    }
    
    for (int i = 1; i <= m; ++i) { 
        arr[index] = i;
        generateArrays(n, m, arr, index + 1); // Recurse to the next index
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<int> arr(n);
    generateArrays(n, m, arr, 0);
    
    return 0;
}
