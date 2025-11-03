/*
Name:Elvis kiprutoh 
Reg no:PA106/G/29295/25
Description:printing elements of an array in nested for loop

i)An array data structure is a collection of elements,each identified by atleast 0ne array index

*/

#include <stdio.h>

int main(){
	int i,j;
	int scores[2][2]={
	{65,92},
	{84,72}
	};
	int additional_scores[2][2]
	{
		
		{35,70},
        {59,67}
	};
	
	printf("scores array:\n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++)
			printf("%d",scores[i][j]);
	}
	printf("\n");
	
	printf("\nAdditional scores array:\n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("%d",additional_scores[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}