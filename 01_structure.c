#include<stdio.h>
#include<string.h>

struct student{
    char name[50];
    int id;
    int batch;
    char dept[50];
};

int main(){
    struct student s,s1;
    //s.name="John Doe"; // This line will give an error because we cannot assign a string directly to a character array in C. We need to use strcpy function from string.h to copy the string into the character array.
    strcpy(s.name,"Atharva"); // This line will copy the string "Atharva" into the character array s.name.
    s.id=1;
    s.batch=2025;
    strcpy(s.dept,"CSE");

    scanf("%s %d %d %s",&s1.name,&s1.id,&s1.batch,&s1.dept); // This line will take input from the user for the name, id, batch and dept of the student. We need to use & operator for id and batch because they are of type int and we need to pass their address to scanf function.

    printf("%s %d %d %s\n",s.name,s.id,s.batch,s.dept); // This line will print the name, id, batch and dept of the student.
    printf("%s %d %d %s",s1.name,s1.id,s1.batch,s1.dept); // This line will print the name, id, batch and dept of the student.
    
}