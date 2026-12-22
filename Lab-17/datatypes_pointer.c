#include <stdio.h>
int main(){
    int i = 10, *ptri = &i;
    float f = 20, *ptrf = &f;
    double d = 30, *ptrd = &d;
    char c = 'A', *ptrc = &c;
    printf("%d %d %d %d",i,&i,*ptri, ptri);
    printf("\n%.2f %d %.2f %d",f,&f,*ptrf, ptrf);
    printf("\n%.2lf %d %.2lf %d",d,&d,*ptrd, ptrd);
    printf("\n%c %d %c %d",c,&c,*ptrc, ptrc);
}