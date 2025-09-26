#include <stdio.h>
#include <string.h>

int main(){
	long i,j,n,carry=0,temp;
	char a[1024]={0},b[1024]={0},c[1024]={0},t1[1024]={0},t2[1024]={0};
	gets(a);
	gets(b);
	for(i=0;a[i];i++);
	n=i;
	t1[0]=n;
	for(j=1,i=i-1;j<n+1;j++,i--){
	    t1[j]=a[i];	
	}
	strcpy(a,t1);
	for(i=0;b[i];i++);
	n=i;
	t2[0]=n;
	for(j=1,i=i-1;j<n+1;j++,i--){
	    t2[j]=b[i];	
	}
	strcpy(b,t2);
	if(a[0]>=b[0]){
		c[0]=a[0];
	}
	else{
		c[0]=b[0];
	}
	for(i=1;i<c[0]+1;i++){
	    if(i<a[0]+1&&i<b[0]+1){
	    	temp=a[i]+b[i]-'0'*2;
		}
		else if(i>a[0]&&i<b[0]+1){
			temp=b[i]-'0';
		}
		else if(i>b[0]&&i<a[0]+1){
			temp=a[i]-'0';
		}
		c[i]=(temp+carry)%10;	
		carry=(temp+carry)/10;
	}
	if(carry!=0){
		c[i]=carry;
		c[++i]='\0';
	} 
	else{
		c[i]='\0';
	}
	for(i=i-1;i>0;i--){
		printf("%d",c[i]);
	}
	return 0;
}
