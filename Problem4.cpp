#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double* end1 = arr1 + size;
    while (arr1 != end1) {
        *sum = *arr1 + *arr2;
        arr1++;
        arr2++;
        sum++;
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    double arr1[n];
    cout << "Enter array elements Array 1: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
    double arr2[n];
    cout << "Enter array elements Array 2: ";
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }
    sumArrays(arr1, arr2, arr1, n);
    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << arr1[i] << ", ";
    }
    cout << endl;
    return 0;

}