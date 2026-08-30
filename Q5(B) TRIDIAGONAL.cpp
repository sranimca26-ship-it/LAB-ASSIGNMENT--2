#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int lower[n-1];
    int diagonal[n];
    int upper[n-1];

    cout << "Enter lower diagonal elements:\n";
    for(int i = 0; i < n-1; i++)
        cin >> lower[i];

    cout << "Enter main diagonal elements:\n";
    for(int i = 0; i < n; i++)
        cin >> diagonal[i];

    cout << "Enter upper diagonal elements:\n";
    for(int i = 0; i < n-1; i++)
        cin >> upper[i];

    cout << "Tri-diagonal Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j)
                cout << diagonal[i] << " ";

            else if(i == j + 1)
                cout << lower[j] << " ";

            else if(j == i + 1)
                cout << upper[i] << " ";

            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
   }

