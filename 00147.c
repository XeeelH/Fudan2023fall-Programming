#include <stdio.h>

int main(){
	int N,n,t=1,i,j,a[14][14]={{0},{0}};
	scanf("%d",&N);
	n=N*N;
	for(i=0;t<n+1;){
		for(j=0;t<n+1;){
			a[i][j]=t;
			t++;
			if(i==0){
				if(j<N-1){
					j++;
				}
				else{
					i++;
				}
			}
			else{
				if(j==N-1){
					if(i<N-1){
						i++;
					}
					else{
						j--;
					}
				}
				else if(i==N-1){
					if(j>0){
						j--;
					}
					else{
						i--;
					}
				}
				else if(i<N-1&&i>0&&j<N-1){
					if(j==0){
						if(a[i-1][0]==0){
							i--;
						}
						else{
							j++;
						}
					}
					else{
						if(a[i][j+1]!=0&&a[i-1][j]!=0&&a[i+1][j]==0){
							i++;
						}
						else if(a[i][j-1]!=0&&a[i+1][j]!=0&&a[i-1][j]==0){
							i--;
						}
						else if(a[i-1][j]!=0&&a[i][j-1]!=0){
							j++;
						}
						else if(a[i][j-1]==0&&a[i+1][j]!=0){
							j--;
						}
					}
			    }
		    }
		}
		if(t==n) break;
	}
	for(i=0;i<N;i++){
		for(j=0;j<N;j++){
			printf("%4d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
