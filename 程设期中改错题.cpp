/*数组整理，小于a[n-1]的元素移到前面，大于的元素移到后面*/
#include <stdio.h>

int main(){
	int x,i,j,temp,a[]={10,5,4,8,9,4,5,2,1,5,3,6},n=12;
	x=a[n-1];
	for(j=0,i=-1/*0改为-1,保证如果a[0]<x，则之和自己交换*/;j<n-1;j++)//依次考察每个元素a[j]
	{
		if(a[j]<x) {
			i++;//自增之后，i之前的每个元素都<x
			temp=a[i];
			a[i]=a[j];
			a[j]=temp; }
	}
	  temp=a[i+1]/*i改为i+1*/;//a[i]<x
	  a[i+1]=a[n-1];/*i改为-1*/
	  a[n-1]=temp;
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}