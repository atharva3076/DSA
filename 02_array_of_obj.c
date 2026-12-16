#include<stdio.h>
#include<string.h>

struct student{
    char name[50];
    int id;
    int batch;
    char dept[50];
};

int main(){
    struct student s[3];
    for(int i=0;i<3;i++){
        scanf("%s %d %d %s",&s[i].name,&s[i].id,&s[i].batch,&s[i].dept);
    }

    printf("The details of the students are:\n");
    for(int i=0;i<3;i++){
        printf("%s %d %d %s\n",s[i].name,s[i].id,s[i].batch,s[i].dept);
    }

}