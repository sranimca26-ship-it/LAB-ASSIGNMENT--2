#include <iostream>
using namespace std;

int main()
{
    int a[] = {2, 4, 7, 45, 58, 94};
    int n = 6;
    int target = 7;

    int low = 0;
    int high = n - 1;

    while(low <= high)
    {
        int mid = (low+high)/ 2;

        if(a[mid] == target)
        {
            cout << "Found at"<<mid <<"index" ;
            return 0;
        }
        else if(a[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    cout << "Not Found";
    
    return 0;
}
