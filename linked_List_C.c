#include<stdio.h>
#include<stdlib.h>


struct node
{
	int data;
	struct node* next;
};

typedef struct node node;

node* makeNode(int x)
{
	node* newnode = (node*)malloc(sizeof(node));
	newnode->data = x;
	newnode->next = NULL;
	return newnode;
}
void duyetNode(node* head)
{
	while (head != NULL)
	{
		printf("%5d",head->data);
		head = head->next;
	}
 }
int demNode(node* head)
{
	int dem = 0;
	while (head != NULL)
	{
		dem++;
		head = head->next;
	}
	return dem;
}

void pushFront(node** head, int x)
{
	node* newnode = makeNode(x);
	newnode->next = *head;
	*head = newnode;
}

void pushBack(node** head, int x)
{
	node* temp = *head;
	node* newnode = makeNode(x);
	if (*head == NULL)
	{
		*head = newnode;
		return;
	}

	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = newnode;
}
void insert(node **head,int k,int x)
{
	int n = demNode(*head);
	if (k < 1 || k > n + 1)
		return;
	if (k == 1)
	{
		pushFront(head, x);
		return;
	}

	node* temp = *head;
	node* newnode = makeNode(x);
	for (int i = 1; i <= k - 2; i++)
	{
		temp = temp->next;
	}
	newnode->next = temp->next;
	temp->next = newnode;
}
void popFront(node** head)
{
	if (*head == NULL) return;

	node* temp = *head;
	*head = (*head)->next;
	free(temp);
}
void popBack(node** head)
{
	if (*head == NULL)
		return;
	node* temp = *head;
	if (temp->next == NULL)
	{
		*head = NULL;
		free(temp);
		return;
	}
	while (temp->next->next != NULL)
	{
		temp = temp->next;
	}

	free(temp->next);
	temp->next = NULL;
	
}

void erase(node** head, int k, int x)
{
	int n = demNode(*head);
	if (k < 1 || k > n)
		return;

	if (k == 1)
	{
		popFront(head);
		return;
	}
	
		node* temp = *head;
		for (int i = 1; i <= k - 2; i++)
		{
			temp = temp->next;
		}

		node* del = temp->next;
		temp->next = del->next;
		free(del);
	

}
void freeList(node** head)
{
	node* temp;
	while (*head != NULL)
	{
		temp = *head;
		*head = (*head)->next;
		free(temp);
	}
}

void menu()
{
	printf("\n====== MENU ======\n");
	printf("1. Them dau danh sach\n");
	printf("2. Them cuoi danh sach\n");
	printf("3. Them vao vi tri k\n");
	printf("4. Duyet danh sach\n");
	printf("5. Dem so node\n");
	printf("6. Xoa dau danh sach\n");
	printf("7. Xoa cuoi danh sach\n");
	printf("8. Xoa tai vi tri k\n");
	printf("0. Thoat\n");
	printf("=================================\n");
	printf("Lua chon: ");
}

int main()
{
	node* head = NULL;
	int thoat = 1;
	int chon;
	int k, x;

	do
	{
		menu();
		scanf("%d", &chon);

		switch (chon)
		{
		case 1:
			printf("Nhap gia tri x: ");
			scanf("%d", &x);
			pushFront(&head, x);
			break;

		case 2:
			printf("Nhap gia tri x: ");
			scanf("%d", &x);
			pushBack(&head, x);
			break;

		case 3:
			printf("Nhap vi tri k: ");
			scanf("%d", &k);
			printf("Nhap gia tri x: ");
			scanf("%d", &x);
			insert(&head, k, x);
			break;

		case 4:
			duyetNode(head);
			break;

		case 5:
			printf("So node = %d\n", demNode(head));
			break;
		case 6:
			popFront(&head);
			break;

		case 7:
			popBack(&head);
			break;

		case 8:
			printf("Nhap vi tri k: ");
			scanf("%d", &k);
			erase(&head, k);
			break;
		case 0:
			freeList(&head);
			printf("Thoat chuong trinh!\n");
			thoat = 0;
			break;

		default:
			printf("Lua chon khong hop le!\n");
		}

	} while (thoat == 1);

	return 0;
}

