#include <stdio.h>

void bubblesort(int n,int *p){
	int i,j,temp;
	for(i=n-1;i>0;i--){
		for(j=0;j<i;j++){
			if(*(p+j)>*(p+j+1)){
			    temp=*(p+j);
				*(p+j)=*(p+j+1);
				*(p+j+1)=temp;	//要带括号，赋值左边不能是表达式，应该是变量
			}
		}
	}
}

int main(){
	int N,i,a[100];
	scanf("%d",&N);
	for(i=0;i<N;i++){
	    scanf("%d",&a[i]);	
	}
	bubblesort(N,a);
	for(i=0;i<N;i++){
		printf("%d ",a[i]);
	}
	return 0;
}