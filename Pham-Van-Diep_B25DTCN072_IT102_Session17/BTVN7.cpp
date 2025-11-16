#include<stdio.h>
#include<string.h>

int main(){
	char stringA[256];
	char stringB[256];
	int lenA, lenB;
	int check = 0;
	printf("Enter StringA: ");
	fgets(stringA, sizeof(stringA), stdin);
	printf("Enter StringB: ");
	fgets(stringB, sizeof(stringB), stdin);
	stringA[strcspn(stringA,"\n")] = '\0';
	stringB[strcspn(stringB,"\n")] = '\0';
	for(int i=0; i<=(strlen(stringA)-strlen(stringB)); i++){
		int flat=1;
		for(int j=0; j<strlen(stringB); j++){
			if(stringA[i+j] != stringB[j]){
				flat=0;
				break;
			}
			}
			if(flat==1){
				printf("Yes");
				return 0;
		}
	}
	printf("No");
}