// using recursive approch

#include <iostream>
using namespace std;

int BinarySearch(int arr[], int low, int high, int target)
{
    if (low > high)
    {
        return -1;
    }

    int mid = low + (high - low) / 2;

    if (arr[mid] == target)
    {
        return mid;
    }

    if (arr[mid] < target)
    {
        return BinarySearch(arr, mid + 1, high, target);
    }
    BinarySearch(arr, low, mid - 1, target);
}

int main()
{
    int Arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};

    int n = sizeof(Arr) / sizeof(Arr[0]);

    cout << BinarySearch(Arr, 0, n - 1, 50);

    return 0;
}