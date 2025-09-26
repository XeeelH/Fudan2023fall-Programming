#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <malloc.h>

/*
void main(){
	printf("%d",sizeof("\\xfds"));
}*/

/*
void main(){
	int a[2][3]={1,2,3,4,5,6};
	int* p;
	p=a[1];
	printf("%d",p[2]);	
}*/

/*
void main(){
	int a,s;
	s=10<a<15;//s==1
	printf("%d",s);
}*/

/*
int main(){
	//int a[2][]={{1,2},{3,4}};error 除第一维外都应有规定长度
	int b[2][2]={{1},{2}};
	return 0;
}*/

/*
void main(){
	int a[12]={1,2,3,4,5,6,7,8,9,10,11,12};
	char c='a',d,g;
	printf("%d",a['d'-c]);
}*/
/* ???
int main(){
	struct intNode{
		int a[5];
	}p={{1,2,3,4,5}};
	return 0;
}*/
/*
int main(){
	int c[4][5]={0},(*p)[5];
	p=c;
	printf("%d\n",*(p+3));
	printf("%d\n",*(p+1)+3);
	printf("%d\n",p+1);
	printf("%d\n",*(p[0]+2));//访问c[0][2]元素
	return 0;
}*/

/*??
int main(){
	int *p,a=4,n;
	scanf("%d",&n);
	*p=n;
	printf("%d\n",*p);
	return 0;
}*/
/*
int x=5;
int func(int x1,int x2){
	extern int x;
	x1>x2?(x=3):(x=4);
	return x+x1;
}
void main(){
	printf("%d",func(6,7));
}*/

/*
#define M 1+2
void main()
{
char str[6]={'a','b','\0','c','d','\0'};//'\0'表字符串结束，用%s输出时只输出前面的字符串
int x = 8, *p = &x;
int b[5], i;
printf("%s\n",str);
for(i=0;i<=4;i++) b[i]=i*3;
printf("%d\n",b[4]);
printf("%d\n",0<=x<=3);
printf("%d\n",2*M*3);
printf("%d\n",*p);
printf("%c\n",str['\0']);
}*/
/*
int main()
{
int b[3][3];
int c[3][3] = {0};
int i, j, k;
int a[3][3] = {{1,2,3},{4,5,6},{7,8,9} };
for (i = 0; i < 3; i++){
for (j = 0; j < 3; j++)
{
b[j][i] = a[i][j];
}
}
for (i = 0; i < 3; i++){
for (j = 0; j < 3; j++)
{
for ( k = 0; k < 3; k++)
{
c[i][j] += a[i][k] * b[k][j];
}
}
}
for (i = 0; i < 3; i++){
for (j = 0; j < 3; j++)
{
printf("%d ", c[i][j]);
}
}
}*/
/*
void swap(int *a, int *b)
{ int *t;
t=a; 
a=b; 
b=t;
}
int main()
{ int i=2,j=5,*p=&i,*q=&j;
  swap(p,q); printf("%d %d\n",*p,*q);//没有改变p与q的指向，输出仍是2 5
}*/
/*
void fun(char* w, int n) {
char t1,t2, * s1, * s2;
s1 = w; s2 = w + n - 1;
while (s1<s2) {
t1 = *s1++;
*s1 = *s2--;
*s2 = t1;
}
}
int main() {
char p[8] = "1234567";
fun(p, strlen(p));
printf("%s",p);
return 0;
}*/
/*改错题
 int main() {
 int a[5] = { 1,2,3,4,5 };
int i,index;
for (i = -1;i <= 3;i++) {
index = (3 + i) % 5;
printf("%d", *(a + index));
}
return 0;
}*/
/*
#define EPS 1e-6 
double PI(){
 double pi,t;
 int i,s;
 t=4+(pi=0); //
 for(i=1,s=1;fabs(t)>EPS;i+=2,s=-1*s)
 t=4.0*s/i; //
 pi+=t;
 } 
 return pi;// 
} 
int main(){
 printf("pi=%f\n",PI());
 return 0;
}*/

int main(){
	printf("GOOD LUCK!");
	return 0;
}
