#include <stdio.h>

void greet(){

    printf("Welcome to c programming.\n");


}
int main(){

    greet();
    printf("Iam calling the greet() function again in the next line");
    greet();

    return 0;
}
