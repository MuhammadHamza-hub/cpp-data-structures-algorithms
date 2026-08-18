#include<iostream>
#include<vector>
using namespace std;
int main()
{
// {
//     int n = 5;
//     int arr[n] = {1, 2, 3, 4, 5};
//     for (int st = 0; st < n; st++)
//     {
//         for(int end = st; end<n; end++)
//         {
//             for(int i = st; i<=end; i++)
//             {
//                 cout << arr[i];

//             }
//             cout << " ";
            
//         }
//         cout << endl;
    // }/

    int n = 5;
    int arr[n] = {1, 2, 3, 4, 5};
    int maxSum = arr[0];
    for(int i = 0; i<n; i++)
    {
        int currentSum = 0;
        for(int j = i; j<n; j++)
        {
            currentSum += arr[j];
            maxSum = max(maxSum, currentSum);
        }
    }
    cout << "Maximum subarray sum is: " << maxSum << endl;

}