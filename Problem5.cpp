#include <iostream>
using namespace std;

void swap(int* arr1, int* arr2, int size) {
    int temp;
    for (int i = 0; i < size; i++) {
        temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }
}
int main () {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr1[size];
    cout << "Enter array 1 elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }

    int arr2[size];
    cout << "Enter array 2 elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }

    cout << "\nSwapped!\n";

    swap(arr1, arr2, size);
    cout << "Array 1:\n";
    for (int i = 0; i < size; i++) {
        cout << arr1[i] << " ";
    }
    cout << endl;
    cout << "Array 2:\n";
    for (int i = 0; i < size; i++) {
        cout << arr2[i] << " ";

    }
    cout << endl;

    return 0;
}