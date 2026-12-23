#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int find = 20;

    for (int i = 0; i < 5; i++)
    {
        if (find == arr[i])
        {
            cout << "The Number is present in index = " << i;
            return 0;
        }
    }
    cout << "NOt present ";
}