#include <cs50.h>
#include <stdio.h>

int string_compare(char *u, char *v);

int main(void)
{
    char *s = get_string("S:");
    char *t = get_string("T:");
    if (string_compare(s, t) == 0)
    {
        printf("Same\n");
        return 0;
    }
    printf("Different\n");
    return 1;
}
int string_compare(char *u, char *v)
{
    //Not using tolower() from ctype.h to build raw muscle coding memory
    int i = 0;
    while ((*(u + i)) != '\0' && (*(v + i)) != '\0')
    {
        //No condition for if (65 <= (*(u + i)) <= 90 && 65 <= (*(v + i)) <= 90) because , Anyhow both's index will be same (No need to find index)
         if ((65 <= (*(u + i)) && 90 >= (*(u + i))) && (97 <= (*(v + i)) && 122 >= (*(v + i))))
        {
            if (((*(u + i)) - 'A') != (*(v + i)) - 'a')
            {
                return 1;
            }
        }
        //No condition for if (97 <= (*(u + i)) <= 122 && 97 <= (*(v + i)) <= 122) because , Anyhow both's index will be same (No need to find index)
        else if ((97 <= (*(u + i)) && 122 >= (*(u + i))) && (65 <= (*(v + i)) && 90 >= (*(v + i))))
        {
            if (((*(u + i)) - 'a') != (*(v + i)) - 'A')
            {
                return 1;
            }
        }
        //if both are in same case
         else if ((97 <= (*(u + i)) && 122 >= (*(u + i))) && (97 <= (*(v + i)) && 122>= (*(v + i))))
        {
            if (((*(u + i)) - 'a') != (*(v + i)) - 'a')
            {
                return 1;
            }
        }
         else if ((65 <= (*(u + i)) && 90 >= (*(u + i))) && (65 <= (*(v + i)) && 90 >= (*(v + i))))
        {
            if (((*(u + i)) - 'A') != (*(v + i)) - 'A')
            {
                return 1;
            }
        }
        
        // For special characters,numbers
        else
        {
            if((*(u + i))!=(*(v + i)))
            {
                return 1;
            }

        }
        i++;
    }
    // This condition because one string might have gone over by hitting '\0' before another string
    if ((*(u + i)) ==  '\0' && (*(v + i))=='\0')
    {
        return 0;
    }
    else
    {
        return 1;
    }
}
