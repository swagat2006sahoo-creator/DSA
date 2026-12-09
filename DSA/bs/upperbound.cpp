// Upper bound returns the index of the first element strictly greater than X.
#include <iostream>
using namespace std;

int upperBound(int a[], int n, int x)
{
    int low = 0, high = n;

    while(low < high)
    {
        int mid = low + (high - low) / 2;

        if(a[mid] <= x)
            low = mid + 1;
        else
            high = mid;
    }

    return low;
}

int main()
{
    int a[] = {10, 20, 20, 20, 30, 40};
    int n = 6, x = 20;

    cout << "Upper Bound = " << upperBound(a, n, x);

    return 0;
}