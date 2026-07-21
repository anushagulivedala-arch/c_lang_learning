#include <stdio.h> //importing std input output library
#include <string.h>
int main() {

    char name_1[20]; // declaring name_1 variable with 20 character limit
    char name_2[20]; // declaring name_2 variable with 20 character limit
    
    printf("Hello, Good Morning!\n");
    printf("Enter your name: ");
    fgets(name_1, sizeof(name_1),stdin); //fgets function accepts a line of text with spaces
    printf("Enter your friend's name:");
    scanf("%s",&name_2);

    printf("Hey %s.\nYour friend's name is %s.",name_1,name_2);
    printf("Both %s and %s are best friends", name_1,name_2); // sequence of variables is import. 
    return 0;
}