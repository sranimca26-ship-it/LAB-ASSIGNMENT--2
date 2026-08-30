#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int a[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    int count = 0;

    for(int i = 0; i < n; i++)
    {
        bool duplicate = false;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                duplicate = true;
                break;
            }
        }

        if(duplicate == false)
            count++;
    }
 cout << "Number of distinct elements = " << count;

    return 0;
}
