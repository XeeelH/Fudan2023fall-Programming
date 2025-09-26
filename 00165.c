#include <stdio.h>

int score(int total,int number,int (*p)[5]){
	int i;
	for(i=0;i<total;i++){
		if(number==p[i][0]) return i;
	}
	return -1;
}

void number(int *p){
	int i;
	for(i=0;i<5;i++){
		printf("%d ",p[i]);
	}
}

int main(){
	int i,j,N,S,scores[50][5],result;
	scanf("%d%d",&N,&S);
	for(i=0;i<N;i++){
		for(j=0;j<5;j++){
			scanf("%d",&scores[i][j]);
		}
	}
	result=score(N,S,scores);
	if(result==-1) printf("Student Not Found!");
	else{
		number(scores[result]);
	}
	return 0;
}