// STL BASED BINARY SEARCH

#include <iostream>
#include <algorithm>
using namespace std;

int main()
{

    int Arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};

    bool found = binary_search(Arr, Arr + 8, 60);

    cout << found << endl;

    return 0;
}