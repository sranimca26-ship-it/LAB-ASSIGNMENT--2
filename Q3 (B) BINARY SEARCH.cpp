#include <iostream>
using namespace std;
int main(){
int a[]={1,2,4,5,6};
int curr_element=sizeof(a)/sizeof(a[0]);
int n=curr_element+1;
int low=0,high=curr_element-1;
while(low<=high){
int mid=(low+high)/2;
if (a[mid]==mid+1){
	low=mid+1;
}
else{
	high=mid-1;
}
}
cout<<"MISSING NUMBER IS:"<<low+1;
}

