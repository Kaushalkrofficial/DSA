#include <iostream>
#include <vector>
using namespace std;
int BinarySearch(vector<int> arr, int tar, int st, int end)
{
    if (st <= end);
    {
        int mid = st + (st - end) / 2;
        if (tar < arr[mid])
        {
            return BinarySearch(arr, tar, st, mid - 1);
        }
        else if (tar < arr[mid])
        {
            return BinarySearch(arr, tar, mid + 1, end);
        }
        else
        {
            return mid;
        }
    }
    return -1;
}
int main()
{
    vector<int> arr = {2, 4, 5, 7, 9, 11};
    int tar = 18;
    int st = 0;
    int end = arr.size();
    cout << BinarySearch(arr, tar, st, end) << endl;
    return 0;
}