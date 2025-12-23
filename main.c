#include <stdio.h>

int main(){
	char letter;
	char name[20];
	printf("Type omly one symbol: ");
	scanf("%c", &letter);
	printf("Type your name: ");
	scanf("%s", &name);
	printf("So your name is %s and you typed symbol : %c\n", name, letter);
	return 0;
}
