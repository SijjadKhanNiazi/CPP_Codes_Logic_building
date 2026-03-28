#include<stdio.h>
#include<dirent.h>

struct dirent *dptr;

int main(int argc, char *argv[])
{
    char buff[100];
    DIR *dirp;

    printf("\n\n ENTER DIRECTORY NAME");
    scanf("%s",buff);
    if((dirp=opendir(buff))==NULL)
    {
        printf("the given directory doesnt exist");
        
    }
    while(dptr=readdir(dirp))
    {
        printf("%s\n",dptr->d_name);

    }
    closedir(dirp);

}
