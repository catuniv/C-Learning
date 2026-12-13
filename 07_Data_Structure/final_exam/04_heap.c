#include <stdio.h>
#include <string.h>
#define max 29

typedef struct
{
	char ch;
	int count;
}Node;

typedef struct 
{
	Node heap[max];
	int size;
}Heap;

void countFrequency(char* str, int freq[])
{
	for (int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			freq[str[i] - 'a']++;

		else if (str[i] == '.')
			freq[26]++;

		else if (str[i] == ' ')
			freq[27]++;
	}
}

char getChar(int i)
{
	if (i == 26)
		return 'P';

	if (i == 27)
		return 'S';

	return 'a' + i;
}

void printFrequency(int freq[])
{
	for (int i = 0; i < 28; i++)
	{
		if (freq[i] > 0)
			print("%c(%d) ", getCahr(i), freq[i]);
	}

	printf("\n");
}

void init(Heap* h)
	h->size = 0;
	}

int smaller(Node a, Node b)
{
	if (a.count != b.count)
		return a.count < b.count;

	return a.ch < b.ch;
}


// smaller heap
void insert(Heap* h, Node data)
{
	if (h->size >= max-1)
		return;

	int i = ++h->size;

	while(i != 1 && smaller(data, h->heap[i / 2]))
	{
		h->heap[i] = h->heap[i / 2];
		i = i / 2;
	}

	h->heap[i] = data;
}


// smaller heap delete
Node deleteHeap(Heap* h)
{
	Node item = h->heap[1];
	Node temp = h->heap[h->size--];

	int parent = 1;
	int child = 2;

	while (child <= h->size)
	{
		if (child < h->size && smaller(h->heap[chile + 1], h->heap[child]))
			child++;

		if (!samller(h->heap[child], temp))
			break;

		h->heap[parent] = h->heap[child];

		parent = child;
		child = child * 2;
	}

	h->heap[parent] = temp;

	return item;
}






