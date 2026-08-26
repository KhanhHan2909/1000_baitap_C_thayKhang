#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	node *tiep;
};

void nodetest(node * head)
{
	if(head==NULL) printf("0");
	else printf("1");
}

int main(void)
{
	node *head = NULL;
	nodetest(head);
}