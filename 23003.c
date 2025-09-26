#include <stdio.h>

int main(){
	char a[128];
	int i,j=1,n,b[1024]={0},c[1024]={0};
	scanf("%s",a);
	for(i=0;a[i];i++){
		b[a[i]]++;
	}
    n=i;
    for(i=0;i<n;i++){
    	if(a[i]==a[i+1]){
    		j++;
    		continue;
		}
    	else{
    		if(j==1) printf("%c",a[i]);
    		else if(j>1)printf("%c%d",a[i],j);
    		j=1;
		}
	}
	printf("\n");
    for(i=0;i<1024;i++){
    	if(b[i]==1) printf("%c",(char)i);
    	else if(b[i]>1) printf("%c%d",(char)i,b[i]);
	}
	return 0;
}