//Pass One of SIC Assembler
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void main(){
	FILE *inp,*inter,*sym,*len;
	int locctr,count=0X0;
	char label[10],opcode[10],operand[10];
	inp=fopen("inp1.txt","r");
	inter=fopen("intermediate.txt","w");
	sym=fopen("symtable.txt","w");
	len=fopen("len.txt","w");
	fscanf(inp,"%s %s %s",label,opcode,operand);
	if(strcmp("START",opcode)==0){
		locctr=strtol(operand,NULL,16);
		fprintf(inter,"\t %s\t%s\t%s\n",label,opcode,operand);
		fscanf(inp,"%s %s %s",label,opcode,operand);
	}
	else
		locctr=0X0;
	while(strcmp(opcode,"END")!=0){
		fprintf(inter,"%X\t%s\t\t%s\t %s\n",locctr,label,opcode,operand);
		if(strcmp(label,"-")!=0){
			fprintf(sym,"%s\t%X\n",label,locctr);
		}
		if(strcmp(opcode, "WORD")==0) {
			locctr+=0X3;
			count+=0X3;
		}
		else if(strcmp(opcode, "RESW")==0) {
			locctr+=(0X3*(atoi(operand)));
			count+=(0X3*(atoi(operand)));
		}
		else if(strcmp(opcode, "RESB")==0) {
			locctr+=0X1*(atoi(operand));
			count+=0X1*(atoi(operand));
		}
		else if(strcmp(opcode, "BYTE")==0) {
			locctr+=0X1;
			count+=0X1;
		}
		else{
			locctr+=0X3;
			count+=0X3;
		}
		fscanf(inp,"%s %s %s",label,opcode,operand);
	}
	fprintf(inter,"\t %s\t %s\t %s\n",label,opcode,operand);
	fprintf(len,"%X",count);
}

