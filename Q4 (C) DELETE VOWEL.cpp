#include <iostream>
using namespace std;

int main()
{
    string s = "ELEPHANT ";
    int n=s.length();
    int j=0;
    for(int i=0;i<n;i++){
   
if(!(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||s[i] == 'o' || s[i] == 'u' ||s[i] == 'A' || s[i] == 'E' || s[i] == 'I' ||s[i] == 'O' || s[i] == 'U'))
{
	s[j]=s[i];
	j++;
}
}
s.resize(j);
cout<<"string after deleting vowel :"<<s;
}
				
