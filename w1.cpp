#include <stdio.h>;

int main(){
int n1,n2,n3,n4;
int a=0,b=0,c=0;
scanf("%d %d %d %d",&n1,&n2,&n3,&n4);
int m=n3;
a = (n1>n2)? a+1 : a;
a = (n1>n3)? a+1 : a;
a = (n1>n4)? a+1 : a;

b = (n2>n1)? b+1 : b;
b = (n2>n3)? b+1 : b;
b = (n2>n4)? b+1 : b;

c = (n4>n2)? c+1 : c;
c = (n4>n3)? c+1 : c;
c = (n4>n1)? c+1 : c;

m = (a==2)? n1 : m;
m = (b==2)? n2 : m;
m = (c==2)? n4 : m;
printf("%d",m);
}
