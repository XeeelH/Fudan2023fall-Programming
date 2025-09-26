#include <stdio.h>

void backward(int n){
	if(n==0) return;
	else{
		printf("%d ",n%10);
		backward(n/10);
	}
}

void forward(int n){
	if(n<10) printf("%d",n);
	else{
		forward(n/10);//NB 深刻理解！我悟了
		printf(" %d",n%10);
	}
}

int main(){
	int n;
	scanf("%d",&n);
	forward(n);
	printf("\n");
	backward(n);
	return 0;
}