#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int diagonal[n];

    cout << "Enter diagonal elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> diagonal[i];
    }

    cout << "Diagonal Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j)
                cout << diagonal[i] << " ";
            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}
