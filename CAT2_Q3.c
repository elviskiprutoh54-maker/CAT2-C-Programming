/*
Name:Elvis kiprutoh
Reg no:PA106/G/29295/25
Description:program to write a list of integers in a different file
*/

#include <stdio.h>
#include <stdlib.h>

void writeinputFile(){
	FILE*fptr=fopen("Input.txt","w");
	FILE*ftptr=fopen("output","r");
	if(fptr==NULL){
		printf("Error opening input.txt  for writing.\n");
		return;
		}
		if(fptr==NULL){
			printf("Error opening output.txt.\n");
			return;
		}
		
		int num;
		printf("Enter 10 integers:\n");
		for(int i=0;i<10;i++){
			printf("Integer %d",i+i);
			scanf("%d",&num);
			fprintf(fptr,"%d\n",num);
		}
		fclose(fptr);
}
void processinputFile(){
	FILE*fptr=fopen("input.txt","r");
	FILE*outptr=fopen("outptr.txt","w");
	
	if(fptr==NULL||outptr==NULL){
		printf("Error opening files for processing.\n");
		return;
		}
		int num,sum=0,count=0;
		while(fscanf(fptr,"%d",&num)==1){
			sum+=num;
			count++;
		}
		double average=(count>0)?(double)sum/count:0.0;
		fprintf(outptr,"sum: %d\nAverage: %.2f\n",sum,average);
		
		fclose(fptr);
		fclose(outptr);
}
void displayfiles(){
	FILE*fptr=fopen("input.txt","r");
	FILE*output=fopen("outptr.txt","r");
	
	if(fptr==NULL ||outptr ==NULL){
		printf("Error opening files for display.\n");
		return;
			}
			int num;
			printf("\ncontents of input.txt:\n");
			while(fscanf(fptr,"%d",&num)==1){
			printf("%d",num);	
			}
			printf("\n");
			
			char line[100];
			printf("\nContents of output.txt:\n");
			while(fgetc(line,sizeof(line),outptr)){
			printf("%s",line);	
			}
			fclose(fptr);
			fclose(outptr);
}
int main(int argc, char** argv)
{
	writeinputFile();
	processinputFile();
	displayfiles();
	return 0;
	}
}