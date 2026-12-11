#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T, size_t N>
T secondLargest(const T (&arr)[N]) {
    if (N < 2)
        throw invalid_argument("At least two distinct values are required.");

    T largest = arr[0];
    T second{};
    bool hasSecond = false;

    for (int i = 1; i < N; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
            hasSecond = true;
        }
        else if (arr[i] < largest &&
                 (!hasSecond || arr[i] > second)) {
            second = arr[i];
            hasSecond = true;
        }
    }

    if (!hasSecond)
        throw invalid_argument("No second-largest distinct element.");

    return second;
}

int main() {
    int numbers[] = {10, 5, 8, 10, 3, 9};
    double values[] = {2.5, 7.1, 4.8, 7.1, 6.2};

    try {
        cout << "Second Largest Integer: "
             << secondLargest(numbers) << endl;

        cout << "Second Largest Double: "
             << secondLargest(values) << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}