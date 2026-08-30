#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int sym[n*(n+1)/2];

    cout << "Enter lower triangular elements:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            int k = i*(i+1)/2 + j;
            cin >> sym[k];
        }
    }
  cout << "Symmetric Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int k;

            if(i >= j)
                k = i*(i+1)/2 + j;
            else
                k = j*(j+1)/2 + i;

            cout << sym[k] << " ";
        }
        cout << endl;
    }

    return 0;
}
