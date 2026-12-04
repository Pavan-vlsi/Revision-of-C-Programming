#include<stdio.h>
int main()
{
    FILE *fp;
    fp=fopen("data.txt","w");
    if (fp==NULL)
    {
        printf("File opening failed");
        return 1;
    }
    fprintf(fp,"its nice to meet you");
    fclose(fp);
    return 0;
}
