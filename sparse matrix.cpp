# include <iostream>
using namespace std;
int main(){
	int m, n;
	cout<<"Enter number of rows in your sparse matrix:"<<" ";
	cin>>m;
	
	cout<<"Enter number of columns  in your sparse matrix:"<<" ";
	cin>>n;
	int a[100][100];
	// input array elements from user
	cout<<"Elements  of array are:"<<" ";
	for (int i=0;i<m;i++){
			for (int j=0;j<n;j++){
				cin>>a[i][j];
			}
		}
	
	//	no of non zero elements  
	int non_zero=0;
	
	
	for(int i=0;i<m;i++){
		for (int j=0;j<n;j++){
			if (a[i][j]!=0){
				non_zero++;
			}
		}
	}
	// triplet representation 		

	int tri[10][3];
	int k=0;
	tri[k][0]=m;
	tri[k][1]=n;
	tri[k][2]=non_zero;
	k++;
	for(int i=0;i<m;i++){
	    for (int j=0;j<n;j++){
     	if (a[i][j]!=0){
	        tri[k][0]=i;
	        tri[k][1]=j;
	        tri[k][2]=a[i][j];
         	k++;
			}
	}
}
cout<<"tri is";
for(int k=0;k<=non_zero;k++){
	for(int j=0;j<=2;j++){
		cout<<tri[k][j]<<" ";
}
cout<<endl;
	}
//  swap for transpose
int temp=tri[0][0];
tri[0][0]=tri[0][1];
tri[0][1]=temp; 
for(int k=1;k<=non_zero;k++){

		int temp=tri[k][0];
		tri[k][0]=tri[k][1];
		tri[k][1]=temp;
		
}



cout<<"after swap";
for(int k=0;k<=non_zero;k++){
	for(int j=0;j<=2;j++){
		cout<<tri[k][j]<<" ";

}cout<<endl;

}
// sort for transpose


for(int i = 1; i <= non_zero; i++)
{
    for(int j = i + 1; j <= non_zero; j++)
    {
        // Sort according to row
        if(tri[i][0] > tri[j][0] ||
          (tri[i][0] == tri[j][0] && tri[i][1] > tri[j][1]))
        {  // Swap row
            int temp = tri[i][0];
            tri[i][0] = tri[j][0];
            tri[j][0] = temp;

            // Swap column
            temp = tri[i][1];
            tri[i][1] = tri[j][1];
            tri[j][1] = temp;

            // Swap value
            temp = tri[i][2];
            tri[i][2] = tri[j][2];
            tri[j][2] = temp;
        }
    }
}
// transpose matrix is 
cout<<"transpose is";
for(int k=0;k<=non_zero;k++){
	for(int j=0;j<=2;j++){
		cout<<tri[k][j]<<" ";
}
cout<<endl;
}}


