#include <stdio.h>

int main()
{   int t,n,p;
    int arr[1000][3];

    //testcases input
    scanf("%d",&t);
    
    for(int k=0;k<t;k++)
    {
        p =0;
        //problem input
        scanf("%d",&n);
    
    
        for(int i=0;i<n;i++)
        {
            for(int j = 0;j<3;j++)
            {
                scanf("%d",&arr[i][j]);//arrayinput
            }
    
        }
        for(int i =0;i<n;i++)
        { 
            if (arr[i][0]+arr[i][1]+arr[i][2] >= 2) //solvable logic
            {
                p++;
            }
        }
        printf("%d\n",p);
    }
    
    return 0;

}
