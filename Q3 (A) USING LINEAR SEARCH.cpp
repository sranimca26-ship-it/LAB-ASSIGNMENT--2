#include <iostream>
using namespace std;
int main(){
int a[]={1,2,4,5,6};
int curr_element=sizeof(a)/sizeof(a[0]);
int n=curr_element+1;
int sum=0;
// find expected sum
cout<<"EXPECTED SUM  IS:"<<" "<<(n*(n+1))/2<<endl;
//ACTUAL SUM 
for(int i=0;i<curr_element;i++){
	sum+=a[i];
}
cout<<"Missing number is :"<<(n*(n+1))/2-sum;

	
}
