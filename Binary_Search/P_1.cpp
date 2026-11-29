#include <iostream>
using namespace std;

int Binary_Search(int Arr[], int iN, int Target)
{
    int low = 0;
    int high = iN - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (Arr[mid] == Target)
        {
            return mid;
        }
        else if (Arr[mid] < Target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}

int main()
{

    int iArr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int iTarget = 60;
    int iN = sizeof(iArr) / sizeof(iArr[0]);

    int iResult = Binary_Search(iArr, iN, iTarget);

    cout << "RESULT : " << iResult << endl;

    return 0;
}