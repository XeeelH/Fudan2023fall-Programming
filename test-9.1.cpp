#include <stdio.h>
#include <string.h>

int main(){
	int i,j,n,s[1024]={0},flag=0,max1,max2;
	char str[1024];
	scanf("%s",str);
	n=strlen(str);
	for(i=0;i<n;i++){
		if(str[i]>='0'&&str[i]<='9') flag++;
	}
	if(flag==0||flag==1) printf("-1");
	else{
		for(i=0,j=0;i<n;i++){
			if(str[i]>='0'&&str[i]<='9'){
				s[j]=str[i]-'0';
				j++;
			}
		}
		if(s[j-1]>s[j-2]){
			max1=s[j-1];
			max2=s[j-2];
		}
		else{
			max1=s[j-2];
			max2=s[j-1];
		}
		for(j-=3;j>=0;j--){
			if(s[j]>max1){
				max2=max1;
				max1=s[j];
			}
			else if(s[j]>max2){
				max2=s[j];
			}
		}
		if(max1==max2) printf("-1");
		else printf("%d",max2);
	}
	return 0;
}