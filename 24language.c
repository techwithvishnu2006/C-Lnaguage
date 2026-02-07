/*Write a function that prints Namasta if user is INDIAN & Bonjour if the user is FRENCH.*/ 

#include<stdio.h>
//declaration prototype
void namasta ();
void bonjour ();

int main()
{
    printf("enter f for french & i fofr indian:");
    char ch;
    scanf("%c", &ch );
    if(ch=='i'){
        namasta();
    }
    else{
        bonjour();
    }
    return 0;
}
void namasta ()
{
    printf("namasta\n");
}
void bonjour()
{
    printf("bonjour\n");
}

//properties:-
//1.Execution always starts form main.
//2.A function gets called directly or indirectly from main.
//3.There can be multiple function in a program.
