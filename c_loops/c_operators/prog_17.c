#include <stdio.h>
int main()
{
    int choice;
    printf("******* restaurant Menu *******\n");
    printf("1.Dum Biryani (non-veg)\n");
    printf("2. Fry Biryani(non-veg)\n");
    printf("3. Vegetable Birayni(veg)\n");
    printf("4. Paneer Biryani(veg)\n");
    printf("In Enter you choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        printf("you ordered Dum Biryani(non-veg).\n");
        break;
        case 2:
        printf("you ordered Fry Biryani(non-veg).\n");
        break;
        case 3:
        printf("you ordered Vegetable Biryani(veg).\n");
        break;
        case 4:
        printf("you ordered paneer Biryani(veg).\n");
        break;    
    default:
    printf("Invalid choice\n");
    }
    return 0;
}
