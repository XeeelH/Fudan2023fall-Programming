#include <stdio.h>

struct stuScore{
	char name[20];
	float chinese;
	float math;
}st[1024];

int main(){
	int i,n,average[1024];
	struct stuScore st[1024];
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%s%f%f",&st[i].name,&st[i].chinese,&st[i].math);
	}
	for(i=0;i<n;i++){
		printf("%s %.2f\n",st[i].name,(st[i].chinese+st[i].math)/2);
	}
	return 0;
}