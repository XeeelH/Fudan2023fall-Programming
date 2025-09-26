#include <stdio.h>

int main(){
	int n,i,j,s[1024]={1},*p[1024];
	scanf("%d",&n);
	for(p[0]=s,i=1;i<n;i++){
		p[i]=p[i-1]+i;
	}
	for(i=0;i<n;i++){
		p[i][0]=p[i][i]=1;
		for(j=1;j<i;j++){
			p[i][j]=p[i-1][j-1]+p[i-1][j];
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<n-i;j++) printf("  ");
		for(j=0;j<i+1;j++) printf("%4d",p[i][j]);	
		printf("\n");
    }
	return 0;
}