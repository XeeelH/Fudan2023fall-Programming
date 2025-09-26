#include <stdio.h>

int main(){
	int n,i;
	scanf("%d",&n);
	for(i=2;i<n;i++){
		if(perfectnumber(i)!=0){
		    printf("%d ",perfectnumber(i));
	    }
	}
	return 0;
}

int perfectnumber(int k){
	int j,t;
	t=k;
	for(j=1;j<k;j++){
		if(k%j==0){
				t=t-j;
		}
	}
	if(t==0){
		return k;
	}
	else return 0;
}
