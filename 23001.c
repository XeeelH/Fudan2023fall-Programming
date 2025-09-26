#include <stdio.h>

int main(){
	unsigned int x,X,n,d,i,j,k,a[10]={0},count1=0,count2=0;
	scanf("%d",&n);
	for(i=1;;i++){
		X=x=n+i;
		for(j=0;x>0;j++){
			d=x%10;
			x=x/10;
			a[d]++;
		}
		for(k=0;k<10;k++){
			if
		}
		for(j=0;j<10;j++){
			if(a[j]!=0){
				count1++;
				if(a[j]==j){
					count2++;
				}
			}
		}
		if(count1==count2){
			printf("%d",X);
			break;
		}
		a[0]=a[1]=a[2]=a[3]=a[4]=a[5]=a[6]=a[7]=a[8]=a[9]=0;
	}
	return 0;  
}