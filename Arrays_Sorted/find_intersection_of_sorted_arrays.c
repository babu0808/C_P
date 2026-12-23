#include <iostream>
using namespace std;

// Returns the number of elements stored in res[]
int intersection(int a[], int m, int b[], int n, int res[]) {
    int k = 0; // Index/size tracker for the result array

    for (int i = 0; i < m; i++) {
        // Skip duplicate elements in the first sorted array
        if (i > 0 && a[i - 1] == a[i])
            continue;

        // Search distinct elements of a[] in b[]
        for (int j = 0; j < n; j++) {
            if (a[i] == b[j]) {
                res[k++] = a[i]; // Store match and increment result size
                break;
            }
        }
    }
    return k;
}

int main() {
    int a[] = {1, 1, 6, 9,2,9, 2, 2, 4,5};
    int b[] = {6,9,2, 2, 4, 4,5};

    // Calculate array sizes
    int m = sizeof(a) / sizeof(a[0]);
    int n = sizeof(b) / sizeof(b[0]);

    // Result array can be at most the size of the smaller input array
    int res[m < n ? m : n];

    int resSize = intersection(a, m, b, n, res);

    for (int i = 0; i < resSize; i++) {
        cout << res[i] << " ";
    }

    return 0;
}
