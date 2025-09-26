#include <stdio.h>

int count=0;//全局变量

int Hanio(int n){
    if(n==1){
    	count+=1;
	}
    else{
    	Hanio(n-1);
		count++;
    	Hanio(n-1);
	}
}

int main(){
	int n;
	scanf("%d",&n);
	Hanio(n);
	printf("%d",count);
	return 0;
}

//n=2,第一个先移到B，第二个移到C，再将第一个移到C，count==3
//n=3,第一个先移到C，第二个移到B，第一个移到B，第三个移到C，第一个移到A，第二个移到C，第一个移到C，count==7