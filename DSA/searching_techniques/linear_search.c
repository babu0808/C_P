#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) {
        return 0;
    }

    int* values = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> values[i];
    }

    int target;
    if (!(std::cin >> target)) {
        delete[] values;
        return 0;
    }

    int index = -1;
    for (int i = 0; i < n; ++i) {
        if (values[i] == target) {
            index = i;
            break;
        }
    }

    std::cout << index << '\n';

    delete[] values;
    return 0;
}
