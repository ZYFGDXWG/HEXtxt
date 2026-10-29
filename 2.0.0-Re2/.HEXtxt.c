#include<stdio.h>
int main(int c,char**chars)
{
	setvbuf(stdout,NULL,_IOFBF,65535);
	#define PRINTF(x,y) fprintf(stderr,"input Enter-errorinput"x":"),getchar();return y
	if(c<2||c==3||c>4){PRINTF("num",c);}
	FILE*file=fopen(*(chars+1),"rb"),*output_file=NULL;
	if(c==4)if(*(*(chars+2)+0)=='-')if(*(*(chars+2)+1)=='t')if(*(*(chars+2)+2)=='o')if(*(*(chars+2)+3)==0)
		output_file=fopen(*(chars+3),"a");
	else{PRINTF(" 0 ",1);}else{PRINTF("'o'",1);}else{PRINTF("'t'",1);}else{PRINTF("'-'",1);}else{}
	if(!file)             {perror("input Enter-cantopenifile:"),getchar();return 404;}
	if(c==4&&!output_file){perror("input Enter-cantopenofile:"),getchar();return 404;}
	unsigned char output[16],b=1;size_t size=0;unsigned int read=0;
	#define READ (size=fread(output,1,sizeof(output),file))>0
	printf("\033[48;2;20;180;20mReading:[%s]\033[0m\n",*(chars+1));
	printf("Offset  | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n");
	printf("--------+-------------------------------------------------+-----------------\n");
	if(output_file)
		fprintf(output_file,"Reading:[%s]\n",*(chars+1)),
		fprintf(output_file,"%s","Offset    | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n"),
		fprintf(output_file,"%s","----------+-------------------------------------------------+-----------------\n");
	while(READ)
	{
		if(b)printf("\033[48;2;40;40;40m\033[38;2;210;210;210m");
		else printf("\033[48;2;210;210;210m\033[38;2;40;40;40m");
		printf("%08X  ",read);
		if(output_file)fprintf(output_file,"%08X ",read);
		for(size_t i=0;i<16;++i)
			if(i<size){printf("%02X ",output[i]);if(output_file)fprintf(output_file,"%02X ",output[i]);}
			else      {printf("   ");            if(output_file)fprintf(output_file,"%s","   ");       }
		printf("| ");if(output_file)fprintf(output_file,"%s","| ");
		for(size_t i=0;i<16;++i)
			if(i<size)
				if(output[i]>=32&&output[i]<=126){putchar(output[i]);if(output_file)fputc(output[i],output_file);}
				else                           {printf("\033[7m.\033[27m");if(output_file)fputc('.',output_file);}
			else{printf("\033[7m\033[1m.\033[22m\033[27m");if(output_file)fputc('.',output_file);}
		printf("\033[0m\n");if(output_file)fprintf(output_file,"%s","\n");read+=(unsigned int)size,b=!b;
	}
	if(ferror(file))perror("input Enter-cantreadifile'EOF':");
	fclose(file),printf("\033[48;2;20;180;20mReaden:[%uByte]\033[0m",read),fflush(stdout);
	if(output_file)fprintf(output_file,"Readen:[%uByte]",read),fflush(output_file),fclose(output_file);
	while(1){getchar(),printf("\033[A\033[0m"),fflush(stdout);}
}
