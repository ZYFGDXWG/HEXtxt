#include<stdio.h>
int main(int c,char**chars)
{
	setvbuf(stdout,NULL,_IOFBF,65535);
	(void)c;FILE*file=fopen(*(chars+1),"rb"),*output_file=NULL;
	if(c>2)
	if(*(*(chars+2)+0)=='-')
	if(*(*(chars+2)+1)=='t')
	if(*(*(chars+2)+2)=='o')
	if(c>3)
		output_file=fopen(*(chars+3),"a");
	else{perror("input Enter-errorinputnum:"),fflush(stdout),getchar();return 1;}
	else{perror("input Enter-errorinput'o':"),fflush(stdout),getchar();return 1;}
	else{perror("input Enter-errorinput't':"),fflush(stdout),getchar();return 1;}
	else{perror("input Enter-errorinput'-':"),fflush(stdout),getchar();return 1;}
	else{}
	if(!file){perror("input Enter-cantopenfile:"),fflush(stdout),getchar();return 1;}
	unsigned char output[16];size_t size=0;unsigned int read=0;
	#define READ (size=fread(output,1,sizeof(output),file))>0
	printf("Reading:[%s]\n",*(chars+1));
	printf("Offset  | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n");
	printf("--------+-------------------------------------------------+-----------------\n");
	if(output_file)
		fprintf(output_file,"Reading:[%s]\n",*(chars+1)),
		fprintf(output_file,"%s","Offset    | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n"),
		fprintf(output_file,"%s","----------+-------------------------------------------------+-----------------\n");
	while(READ)
	{
		printf("%08X  ",read);
		if(output_file)fprintf(output_file,"%08X ",read);
		for(size_t i=0;i<16;++i)
			if(i<size){printf("%02X ",output[i]);if(output_file)fprintf(output_file,"%02X ",output[i]);}
			else      {printf("   ");            if(output_file)fprintf(output_file,"%s","   ");       }
		printf("| ");if(output_file)fprintf(output_file,"%s","| ");
		for(size_t i=0;i<16;++i)
			if(i<size)
				if(output[i]>=32&&output[i]<=126){putchar(output[i]);if(output_file)fputc(output[i],output_file);}
				else                             {putchar('.');      if(output_file)fputc('.',output_file);      }
			else{putchar('.');if(output_file)fputc('.',output_file);}
		printf("\n");if(output_file)fprintf(output_file,"%s","\n");
		read+=(unsigned int)size;
	}
	fclose(file),printf("Readen:[%uByte]",read),fflush(stdout);
	if(output_file)fprintf(output_file,"Readen:[%uByte]",read),fflush(output_file);
	while(1){getchar(),printf("\033[A\033[m"),fflush(stdout);}
	#undef READ
}
