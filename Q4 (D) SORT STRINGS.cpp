#include <iostream>
# include <algorithm>
using namespace std;

int main()
{
    string a[] = {"HELLO","WORLD","PYTHON","JAVA","STRING","ARRAY"};
    int n=6;
    sort(a,a+n);
    for(int i=0;i<n;i++){
    	cout<<a[i]<<" ";
				}
    
    
}
