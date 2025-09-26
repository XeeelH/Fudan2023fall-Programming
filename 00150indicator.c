#include <stdio.h>

int main(){
	char *cp1,*cp2;
	int i;
	scanf("%[^\n]",cp1);
	for(;*cp1;cp1++){
		 if(*cp1!=' ') *cp2++=*cp1;
		 else if(*cp1==' '&&cp1+1!=' '&&cp1+1!='\0') *cp2++=*cp1;
	}
	if(cp2[0]==' '){
		for(i=0;cp2[i]=cp2[i+1];i++);
	}
	printf("%s",cp2);
	return 0;
}