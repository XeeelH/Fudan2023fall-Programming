#include <stdio.h>

int main(){
	int n,i,j,t,carry=0,temp1=0,temp2=0;
	char str[1024]={0};
	str[0]=1;
	str[1]=1;
	scanf("%d",&n);
	for(i=2;i<n+1;i++){
		for(j=1;j<2||str[j+1];j++){
			temp1=str[j]*i+carry;
			carry=temp1/10;
			str[j]=temp1%10;
			if(carry!=0){
				for(t=j+1; ;t++){
					if(carry==0) break;
				    temp2=str[t]+carry;
				    str[t]=temp2%10;
				    carry=temp2/10;
				}
			}
			else{
				t=j;
			}
		}
		str[0]=t;
	}
	if(carry!=0){
		for(;carry!=0;j++){
			str[j]=carry%10;
			carry=carry/10; 
		}
		str[j]='\0';
	}
	else{
		str[j+1]='\0';
	}
	for(j=j-1;j>0;j--){
		printf("%d",str[j]);
	}
	return 0;
} 
