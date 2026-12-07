#include<stdio.h>
#define MAX 100
int main()
{
    int HT[MAX],n,m,i,key,index,j;
    printf("Enter number of employee records:");
    scanf("%d",&n);
    printf("Enter size of Hash table:");
    scanf("%d",&m);
    for(i=0;i<m;i++)
    {
        HT[i]=-1;
    }
    for(i=0;i<n;i++)
    {
        printf("Enter 4-digit employee key:");
        scanf("%d",&key);
        index=key%m;

        printf("Hash address of %d = %d \n",key,index);
        j=index;
        while(HT[i]!=-1)
        {
            printf("Collision at address %d\n",j);
              j = (j + 1) % m;

            if(j == index)
            {
                printf("Hash Table is Full!\n");
                break;
            }
        }

        if(HT[j] == -1)
        {
            HT[j] = key;
            printf("Key %d inserted at address %d\n", key, j);
        }
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        if(HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }

    return 0;
}

