#include <stdio.h>

int main(){
    int cm,foot,inch;
    scanf("%d",&cm);
    foot=cm/30.48;
    inch=foot/12;
    printf("%d %d",foot,inch);
    return 0;
}
