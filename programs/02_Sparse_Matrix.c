#include <stdio.h>
#define MAX 10

void read(int a[MAX][MAX], int r, int c)
{
    int i,j;
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&a[i][j]);
}

void sparse(int a[MAX][MAX], int r, int c)
{
    int i,j,k=0;
    int s[100][3];

    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            if(a[i][j]!=0)
            {
                s[k][0]=i;
                s[k][1]=j;
                s[k][2]=a[i][j];
                k++;
            }

    printf("Row\tCol\tValue\n");
    for(i=0;i<k;i++)
        printf("%d\t%d\t%d\n",s[i][0],s[i][1],s[i][2]);
}

void add(int a[MAX][MAX],int b[MAX][MAX],int r,int c)
{
    int i,j,s[MAX][MAX];

    printf("\nSum matrix:\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            s[i][j]=a[i][j]+b[i][j];
            printf("%d\t",s[i][j]);
        }
        printf("\n");
    }

    printf("\nSparse Representation of Sum:\n");
    sparse(s,r,c);
}

void transpose(int a[MAX][MAX],int r,int c)
{
    int i,j;

    printf("\nTranspose matrix:\n");
    for(i=0;i<c;i++)
    {
        for(j=0;j<r;j++)
            printf("%d\t",a[j][i]);
        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX],b[MAX][MAX];
    int r,c,ch;

    printf("Enter rows and columns: ");
    scanf("%d%d",&r,&c);

    printf("Enter matrix A:\n");
    read(a,r,c);

    printf("Enter matrix B:\n");
    read(b,r,c);

    do
    {
        printf("\n1. Display sparse matrix A");
        printf("\n2. Add matrices");
        printf("\n3. Transpose matrix A");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                sparse(a,r,c);
                break;

            case 2:
                add(a,b,r,c);
                break;

            case 3:
                transpose(a,r,c);
                break;

            case 4:
                printf("Program Ended\n");
                break;

            default:
                printf("Invalid Choice\n");
        }
    }while(ch!=4);

    return 0;
}
