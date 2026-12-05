//3. Find the sum and average of an array using pointers.

#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;  // Points to the first element
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += *(p + i);
    }
    double avg =sum / 5;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << avg << endl;

    return 0;
}
/*Sum: 150
Average: 30*/