#include<stdio.h>
#include<stdlib.h>
int a[100], n, pos, del, i, elem, ch;
void create();
void display();
void insert();
void delete();
void main(){
    while(1){
        printf("\n1.CREATE\n2.DISPLAY\n3.INSERT\n4.DELETE\n5.EXIT\n");
        printf("Enter your choice:\n");
        scanf("%d", &ch);
        switch(ch){
            case 1: create();
                    break;
            case 2: display();
                    break;
            case 3: insert();
                    break;
            case 4: delete();
                    break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
}

void create(){
    printf("Enter the size:\n");
    scanf("%d", &n);
    printf("Enter the element:\n");
    for(i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
}

void display()
{
    printf("Array elements:\n");
    for(i=0;i<n;i++)
        printf("%d\t",a[i]);
}


void insert()
{
    printf("Enter the position:\n");
    scanf("%d", &pos);

    if(pos < 0 || pos > n )
    {
        printf("Invalid position\n");
    }
    else
    {
        printf("Enter the element: ");
        scanf("%d", &elem);
        for(i = n-1; i >= pos; i--)
        {
            a[i+1] = a[i];
        }
        a[pos] = elem;
        n = n+1;
    }
}


void delete(){
    printf("Enter the postion:\n");
    scanf("%d",&pos);
    del=a[pos];
    if(pos<0 || pos>=n){
        printf("Invalid position");
    }
    else{
        for(i=pos; i<n-1; i++){
            a[i]=a[i+1];
        }
        n=n-1;
        printf("Deleted element is %d\n", del);
        
    }
}