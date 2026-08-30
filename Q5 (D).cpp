#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int upper[n*(n+1)/2];

    cout << "Enter upper triangular elements row-wise:\n";

    int k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
        {
            cin >> upper[k];
            k++;
        }
    }

    cout << "Upper Triangular Matrix:\n";

    k = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i <= j)
            {
                cout << upper[k] << " ";
                k++;
            }
            else
                {
                cout << 0 << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
