#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int s[MAX];
int top=-1;
void push(int item);
int pop();
void display();
void palindrome();
void main(){
    int item, choice;
    while (1)
    {
       printf("\n~~~~~MENU~~~~~");
       printf("\n1. Push operation and stack overflow demo");
       printf("\n2. Pop operation and stack underflow demo");
       printf("\n3. Display");
       printf("\n4. Palindrome demo");
       printf("\n5. Exit\n");
       printf("\nEnter your choice: ");
       scanf("%d", &choice);
       switch(choice){
        case 1: printf("\nEnter the element to be pushed: ");
                scanf("%d", &item);
                push(item);
                break;
        case 2: item=pop();
                if(top != -1){
                    printf("The element popped is %d", item);
                }
                break;
        case 3: display();
                break;
        case 4: palindrome();
                break;
        case 5: exit(1);
        default: printf("Invalid choice\n");
                 break;
       }
    }
}

void push(int item){
    if(top == MAX-1){
        printf("~~~~~STACK OVERFLOW~~~~~\n");
    }
    top=top+1;
    s[top] = item;
}

int pop(){
    int item;
    if(top== -1){
        printf("~~~~~STACK UNDERFLOW~~~~~\n");
    }
    item=s[top];
    top=top-1;
    return item;
}

void display(){
    int i;
    if(top==-1){
        printf("~~~Stack is empty~~~\n");
        return;
    }
    printf("Stack elements are: \n");
    for(i=top; i>=0; i--){
        printf("|%d|\n", s[i]);
    }
}

void palindrome(){
    int flag=1, i;
    printf("Stack contents are: \n");
    for(i=top; i>=0; i--)
       printf("|%d|\n", s[i]);
    printf("\nReverse of the stack contents are: \n");
    for(i=0; top<=0; i++)
       printf("|%d|\n", s[i]);
    for(i=0; i<=top/2; i++){
        if(s[i] != s[top-i])
          flag=0;
          break;
    }
    if(flag==1){
       printf("It is a Palindrome\n");
    }
    else{
       printf("Not Palindrome\n");
    }
}