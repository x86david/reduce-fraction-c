#include <stdio.h>
#include <stdlib.h>
int euclidean_gcd(int a, int b){


    //Swap them so a is greater
    if(b>a){
        int c=a;
        a=b;
        b=c;
    }

    if(b==0){
        return a;   
    }else{
        return euclidean_gcd(b, a%b);
    }
}

int main(int nArgs,char** args){
    int a, b;
    
    if(nArgs<3){
        printf("Incorrect use of the program. Usage: ./program <int> <int>\n\n\n");
        return 1;
    }

    a=atoi(args[1]);
    b=atoi(args[2]);

    int gcd=euclidean_gcd(a,b);

    printf("The GCD is:%d\n", gcd);
    printf("%d / %d    =    %d / %d\n\n\n", a, b, a/gcd, b/gcd);


    return 0;
    
}

