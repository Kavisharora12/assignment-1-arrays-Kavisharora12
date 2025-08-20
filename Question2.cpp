/*2) Design the logic to remove the duplicate elements from an Array and after the 
deletion the array should contain the unique elements.*/
#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int n) {
    if (n == 0 || n == 1)
        return n;

    int uniqueIndex = 0;  // Index for placing unique elements

    for (int i = 1; i < n; i++) {
        bool isDuplicate = false;
        for (int j = 0; j <= uniqueIndex; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            uniqueIndex++;
            arr[uniqueIndex] = arr[i];
        }
    }

    return uniqueIndex + 1;  // New length of unique array
}

int main() {
    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;

    int arr[100];
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int newLength = removeDuplicates(arr, n);

    cout << "Array after removing duplicates:\n";
    for (int i = 0; i < newLength; i++)
        cout << arr[i] << " ";

    return 0;
}
