#include <stdio.h>
#include <math.h>

void prime(int n){
    bool check = true;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            check = false;
            printf("Not a Prime Number");
            break;
        }
    }
    if(check) printf("Prime Number");
}

void armstrong(int n){
    int count=0, temp=n;
    while(temp!=0){
        count++;
        temp/=10;
    }
    temp = n;
    int sum=0;
    while(temp!=0){
        sum += pow((temp%10),count);
        temp/=10;
    }
    if(sum==n) printf("Armstrong Number");
    else printf("Not an Armstrong Number");
}

void perfect(int n){
    int sum=0;
    for(int i=1;i<n;i++){
        if(n%i==0) sum += i;
    }
    if(sum==n) printf("Perfect Number");
    else printf("Not a Perfect Number");
}