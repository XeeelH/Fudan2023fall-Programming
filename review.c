#include <stdio.h>
#include <math.h>
#include <string.h>

/*int main(){
	printf("%d,%4u,%lu",4294967295u,4294967295u,-1);//%d为无符号，此处存在unsigned int与int的转化 
} 

int main(){
	int a=0,b=9;
	a+=a-=b+2;//从右到左 
	printf("%d",a);
} 

int main(){
	int a=0;
	for(;;){
		printf("1");
		if(a) break;//if()里的表达式为非0才可以执行后面的语句，此处永远无法执行break，导致死循环 
	}
	return 0;
}

int main(){
	int i=6,j=6,k=3;
	printf("%d",k+=i>j?i++:j++);//赋值运算符优先级仅高于逗号运算符，此处等价于k+=(i>j?i++:j);j++;
} 

int main(){
	double x,y;
	scanf("%lf",&x);
	switch((int)(x+0.5)){//switch()括号里仅接受整型，字符型与枚举型，此处需将实型映射至整型 
		case 1:y=sin(x);
		       printf("%lf",y);
		       break;//若没有break，会将后面的语句也按顺序执行（忽视case与default） 
	}
}*/
/*
int main(){
	double a,r=0.1//利率,p=100//本金;
	int y=1//年数,n;
	a=p*pow(1.0+r,y);
	printf("%d",a);//输出最后一年的存款额 
	for(n=1;n<=y;n++){
		a=p*pow(1.0+r,n);
		printf("%d",a);//输出每年的存款额 
	}
} 
*/
//第i天给i个金币 如下
/*
int main(){
	int n,j,i,k;//i记录当前天数，j记录到第几段时间（第j时间段每天给j个金币），k记录当前时间段还剩多少天（这样规定便于用j来定义k） 
	double ans=0.02;
	scanf("%d",&n);
	for(i=1,j=1;i<=n;j++){
		for(k=j;k>0&&i<=n;k--,i++){//k减一天，则i加一天，他们是同时变化的.此处一定要判断i<=n! 
			ans+=j;
		}
	}
	printf("Gold Total=%.0f\n",ans);//金币是整数个，考虑数值可能很大采用double定义，此处需让其小数点后的数不输出 
	return 0;
}*/
/*
int main(){
	int space=5;
	printf("*");
	printf("%*c",space,'a');//输出space-1个空格符和一个a（若a为空格符，则输出space个空格符）*接收space传来的规定最短宽度 
	printf("*");
} */
/*
void main(){
	long f1=0,f2=1,i;
	for(i=1;i<=20;i++){
		printf("%10ld%10ld",f1,f2);//每次输出一组（两个数） 
		if(i%2==0) printf("\n");//每行输出两组（4个数） 
		f1+=f2;
		f2+=f1;
	}
} */
/*
int main(){
	int i;
	char a[7]="1234567",b[2]="31";
	strncpy(a,b,1);
	for(i=0;i<7;i++){
		printf("%c",a[i]);
	}
} */
/*
int main(){
	int _34x=0x10;//标识符只可用英文或下划线开头，可以用十六进制来定义，八进制也可以 
} */
/*
int main(){
	char a[5]="China";//“未定义行为"实际应该定义a[6]，要给'0'留位置！ 
	//long x=086L;//0表示这是一个八进制数，注意8和9都不是有效的八进制字符 
	printf("%s",a);
	int _2;//正确！ 
	char str[];//array size missing in 'str'
	scanf("%s",&str);
	return 0;
} */
/*
int main(){
	char str[]="You shouldn't see this!";
	char a[5]="China";
	printf("%s",a);//有可能输出ChinaYou shouldn't see this!，因为a少定义了一个，没有\0，他会一直往下读，可能只是运气好正好后面是\0，这就是未定义行为，我们不知道会发生什么 
	
	return 0;
} */
/*不懂这个例题 
void sub(int a[]){
} 

void main(){
	int k[10][10];
	sub(k[0]);
}*/
/*
void main(){
int i, key; 
char code[] = {'1', '3', 'B', 'o', 'y', '\0'};
for(i=0; code[i]; i++)
{
switch(key = (i % 3))
{
case 1: key -= 2; break;
case 2: key--;
case 0: key += 2;
}
printf("%c", code[i] + key);
}
}*/
/*
int func(int increase)
{
static int donation=0;//只初始化一次，返回时不再重新赋初值，而是保持上一次调用结束时的值 
return(donation += increase);
}
void main()
{
func(100);
func(260);
printf("捐款： %d\n", func(320));
}*/
/*
int common(int n, int m)
{ int min=n<m?n:m;
 int maxcom=1;
 int k=2; 
 for(;k<=min;k++) 
if((n%k==0)&&(m%k==0)) maxcom=k;
 return maxcom;
}
void main(){
printf("%d,%d\n",common(22,33),common(15,36));
}
*/
/*
#define MIN(a,b) ((a)<(b)?(a):(b))
#define min(a,b,c) MIN(a,MIN(c,b))
#define M(a,b) (a)>(b)?(a)+3:(b)+5
void main()
{
printf("%f\n",min(4.3,2.7,3.0));
printf("%d\n",M(3,10)*5);
}*/
/*
void reverse(char s[])//数组形式
{
char c;
int len, i;
len=strlen(s);
for(i=0;i<len/2;i++)
{
c=s[i];
s[i]=s[len-1-i];
s[len-1-i]=c;
}
}
void main()
{
char str[80]="ABCDEFG"; 
reverse(str);
printf("reverse=%s\n",str);
system("pause");
}
*/
/*不会做的找错题 
void popsorting(int a[], int n)
{
 int i, j, temp, flag ;
 for (i=0; i<n-1; i++){
 for(j=n-1; j > i; j--)
 if (a[j]>a[j-1]){
 temp = a[j];
 a[j] = a[j-1];
 a[j-1] = temp;
 flag = 1;
 }
 if (flag == 1)
 return;
 }
  }

int main(){
	int a[]={1,4,2,5,7};
	int n=5;
	popsorting(a,n);
} */
/*
int bsearch(int a[], int n, int key)
{
int i=0,j=n-1,m;
while(i<=j ){
m = (i + j) / 2;
if(key == a[m])
 return m;
else if(key > a[m])
i = m + 1;
else
j=m-1;
}
return -1;
}

int main(){
	int a[]={1,2,3,4,5,6,8},n=7,key=8;
	printf("%d",bsearch(a,7,8));
} 
*/
/*冒泡排序改进 
void popsorting(int a[],int n){
	int i,j,temp,flag;
	for(i=0;i<n-1;i++){
	    flag=0;//flag究竟要放到哪一层循环 ，好像都行 
		for(j=n-1;j>i;j--){
			if(a[j]>a[j-1]){
				temp=a[j];
				a[j]=a[j-1];
				a[j-1]=temp;
				flag=1; 
			}
		}
		if(flag==0) return;
	}
} 

int main(){
	int a[]={1,7,6,5,4,3,2},n=7,i;
	popsorting(a,n);//不要把void也带进来了 
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	return 0;
}*/
/*
int main(){
	printf("\t感受\t一下\n");
	printf("\t制表\t转义符\n");
	printf("如果只有一个\t会是什么样子\n");//'\t''n'' '都是空白符 
	printf("如果\t是这样\t呢\n"); 
	return 0;
}*/ 
/*体现浮点型变量的舍入误差 
void main(){
	float a,b;
	a=123456.789e5;
	b=a+20;
	printf("a=%f,b=%f",a,b);
} */
/*
void main(){
	printf("ab c\t de\rf\tg\n");//'\r'回车符 
	printf("h\ti\b\bj k\n");//'\b'退格 
	printf("*****************************");
} */
/*
void main(){
	int a=4;
	printf("%d",!a);
}*/
/*
void main(){
	float x;
	int i;
	x=3.6;
	i=(int)(x);
	printf("x=%f,i=%d\n",x,i);
}*/
/*三种循环结构 
int main(){
	int i=1,j=1,k=1;
	do{
		i+=2;
	}while(i<=100);
	while(j<=100){
		j+=2;
	}
	for(k=1;k<=100;k+=2){;
	}
	printf("%d %d %d",i,j,k);
	return 0;
}*/
/*乘法表 
int main(){
	int temp,i,j;
	printf(" \t1\t2\t3\t4\t5\t6\t7\t8\t9\n");
	for(i=1;i<10;i++){
		printf("%d\t",i);
		for(j=1;j<i+1;j++){
			temp=i*j;
			printf("%d\t",temp);
		}
		printf("\n");
	}
}*/
/*例题 给金币 
int main(){
	int i,j,k=0,n,t;
	scanf("%d",&n);
	for(i=1;n>0;){
		for(j=i;j>0&&n>0;j--){//关键点之一：如何看待j：看作第i时间段剩下的天数better 
			k+=i;
			n--;
		}
		i++;
	}
	printf("%d",k);
} */


