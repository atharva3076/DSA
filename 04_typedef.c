#include<stdio.h>
#include<stddef.h>

typedef struct Student{ // A typedef is a keyword in C that allows you to create an alias for a data type. It can be used to simplify complex data types, improve code readability, and make it easier to change the underlying data type in the future. In this case, we are creating a typedef for a struct called Student, which contains four members: name, id, batch, and dept. By using typedef, we can refer to this struct as Student instead of struct Student throughout the code.
    char name[50];
    int id;
    int batch;          
    char dept[50];
} Student;
int main(){
    Student s[3];
    for(int i=0;i<3;i++){
        scanf("%s %d %d %s",&s[i].name,&s[i].id,&s[i].batch,&s[i].dept);
    }
    for(int i=0;i<3;i++){
        printf("%s %d %d %s\n",s[i].name,s[i].id,s[i].batch,s[i].dept);
    }
}
