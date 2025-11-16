#include<stdio.h>
#include<string.h>

int main(){
	char input[100];
	int countNumber=0, countUpper=0, countLowwer=0, countSpecial=0;
	printf("Nhap chuoi: ");
	fgets(input, sizeof(input), stdin);
	input[strcspn(input,"\n")]=0;
	
	for(int i=0; i<strlen(input); i++){
		if(input[i]>='a' && input[i]<='z'){
			countLowwer++;
		}else if(input[i]>='A' && input[i]<='Z'){
			countUpper++;
		}else if(input[i]>=48 && input[i]<=57){
			countNumber++;
		}else if(input[i]!=' ' && input[i]!='\n'){
			countSpecial++;
		}
	}
	if(countNumber>=1 && countLowwer>=1 && countUpper>=1 && countSpecial>=1){
		printf("Mat khau hop le");
	}else{
		printf("Mat khau khong hop le");
	}
}