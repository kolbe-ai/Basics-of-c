#include <stdio.h>
int main()
{
    int n = 0, n1 = 0,total = 0,k;
    int i = 0, j = 0;   //n = number of elements in set 1, n1 = number of element in set 2
    printf("Enter the number of element in set one: ");
    scanf("%d",&n);
    int a[n];   //first set array
    for (int i = 0; i<n; i++){
        printf("Enter the %d element: ",i+1);
        scanf("%d",&a[i]);
        total++;
    }
    printf("\n\nt = %d\n\n",total);             //confirming the value
    printf("\nEnter the number of element in set two: ");
    scanf("%d",&n1);
    int b[n1];
    for (int j = 0; j<n1; j++){
        printf("Enter the %d element: ",j+1);
        scanf("%d",&b[j]);
        total++;
    }
    printf("\n\nt = %d\n\n",total);           //confirming the value
    int choice = 1;
    while(choice!= 0){
        printf("\n\nEnter 1 for union \nEnter 2 for intersection \nEnter 3 for (set1 - set2) \nEnter 4 for (set2 - set1) \nEnter 0 to exit\n\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:              //union
             int union1[total];
             i = 0;
             int k;
             //inputing the first set
             for(k = 0; k<n ; k++){
                union1[k] = a[i];    //adding the elements to union set
                //printf("\n%d",union1[i]);
                i++;               
             }
            // printf("\n\n k = %d",k);  confirming the value
            //inputing in the second set
             j = 0;
             for ( j = 0 ; j<n ; j++){
                for (i = 0; i<n ; i++){
                    if(union1[i] != b[j]){
                        union1[k] = b[j];     //adding the elements to the union set
                        k++;
                    }
                    else{
                        total--;
                    }
                }
             }
             printf("\n\nt = %d",total);
             printf("\nCombined set is:");
             printf("\n");
             for( int h = 0;h<total;h++){
                printf("%d\t",union1[h]);
             }
             break;                          
        }
    }

}