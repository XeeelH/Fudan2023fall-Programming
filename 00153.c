#include <stdio.h>

char a[150],b[150];

int same(int x,int y){
	if(a[x]==b[y]) return 1;
	else return 0;
}

int max(int x,int y){
	if(x>=y) return x;
	else return y;
}

int main(){
	int i,j,f[150][150]={0};
	scanf("%[^\n]",a);
	scanf("%*c");
	scanf("%[^\n]",b);
	f[0][0]=same(0,0);
	for(i=0;a[i]||b[j];i++){
		for(j=0;b[j];j++){
			if(i>0&&j>0) f[i][j]=max(f[i-1][j-1]+same(i,j),max(f[i-1][j],f[i][j-1]));
			else if(i==0&&j>0) f[i][j]=max(f[i][j-1]+same(i,j),f[i][j-1]);
			else if(i>0&&j==0) f[i][j]=max(f[i-1][j]+same(i,j),f[i-1][j]);
		}
	}
	printf("%d",f[i-1][j-1]);
	return 0;
}