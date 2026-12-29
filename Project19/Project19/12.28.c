#include<stdio.h>
#include<string.h>
struct student
{
	char name[15];
	char id[15];
	int score;
};

int main()
{
	int n, i, j;
	scanf("%d\n", &n);

	struct student p[10];
	struct student temp;

	for (i = 0;i < n;i++)
	{
		scanf("%s %s %d", p[i].name, p[i].id,&p[i].score);
	}

	for (i = 0;i < n-1;i++)
	{
		for (j = 0;j < n - 1 - i;j++)
		{
			if (p[j].score,<p[j + 1].score)
			{
				temp = p[j];
				p[j]= p[j + 1];
				p[j + 1] = temp;
			}
			else if (p[j].score == p[j + 1].score && strcmp(p[j].id, p[j + 1].id > 0))
			{
				temp = p[j].id;
				p[j].id = p[j + 1].id;
				p[j + 1].id = temp;
			}
		}
	}
	for (i = 0;i < n;i++)
	{
		printf("%s %s %d\n", p[i].name, p[i].id, p[i].score);
	}
	return 0;
}