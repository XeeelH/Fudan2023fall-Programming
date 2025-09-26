#include <stdio.h>

int main(){
	int n,i;
	scanf("%d",&n);
	for(i=2;i<n;i++){
		if(primenumber(i)!=0){
		    printf("%d ",primenumber(i));
	    }
	}
	return 0;
}

int primenumber(int k){
	int j,t;
	for(j=1,t=0;j<k+1;j++){
		if(k%j==0){
			t++;
		}
	}
	if(t==2){
		return k;
	}
	else{
		return 0;
	}
}
