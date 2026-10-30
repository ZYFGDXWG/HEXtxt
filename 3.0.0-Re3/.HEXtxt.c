#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(int input_num,char**chars)
{
	setvbuf(stdout,NULL,_IOFBF,65535);
	FILE*input_file=NULL,*output_file=NULL;
	unsigned char output[16],b=1,wenlns=1,unend=1;size_t size=0,read=0;
	unsigned long long int wenl=(size_t)-1;
	#define EXIT(x,y) do{fprintf(stderr,x),getchar();return y;}while(0)
	#define EXITprint(x) perror(x),getchar()
	for(int c=2;c<input_num;++c)
	{
		if(strcmp(chars[c],"-to\0")==0)
		{
			if(output_file)fclose(output_file);
			output_file=fopen(chars[++c],"a");
			if(!output_file)
			{
				EXITprint("input Enter-cantopenofile:");
				return 404;
			}
		}
		else if(strcmp(chars[c],"-end\0")==0)
			unend=0;
		else if(strcmp(chars[c],"-unend\0")==0)
			unend=1;
		else if(strcmp(chars[c],"-wenl\0")==0)
			wenl=strtoull(chars[++c],NULL,0),wenlns=0;
		else if(strcmp(chars[c],"-wenlnnl\0")==0)
			wenl=strtoull(chars[++c],NULL,0),wenlns=1;
		else
			EXIT("input Enter-errorinputcmd:",input_num);
	}
	input_file=fopen(chars[1],"rb");
	if(!input_file){EXITprint("input Enter-cantopenifile:");return 404;}
	printf("\033[48;2;20;180;20mReading:[%s]\033[0m\n",chars[1]);
	printf("Offset  | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n");
	printf("--------+-------------------------------------------------+-----------------\n");
	if(output_file)
		fprintf(output_file,"Reading:[%s]\n",chars[1]),
		fprintf(output_file,"%s","Offset    | 00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F | ASCII\n"),
		fprintf(output_file,"%s","----------+-------------------------------------------------+-----------------\n");
	while(1)
	{
		for(size_t for_i=0;for_i<wenl;++for_i)
		{
			size=fread(output,1,sizeof(output),input_file);
			if(size<=0)goto exit;
			if(b)printf("\033[48;2;40;40;40m\033[38;2;210;210;210m");
			else printf("\033[48;2;210;210;210m\033[38;2;40;40;40m");
			printf("%08zX  ",read);
			if(output_file)fprintf(output_file,"%08zX ",read);
			for(size_t i=0;i<16;++i)
				if(i<size){printf("%02X ",output[i]);if(output_file)fprintf(output_file,"%02X ",output[i]);}
				else      {printf("   ");            if(output_file)fprintf(output_file,"%s","   ");       }
			printf("| ");if(output_file)fprintf(output_file,"%s","| ");
			for(size_t i=0;i<16;++i)
				if(i<size)
					if(output[i]>=32&&output[i]<=126){putchar(output[i]);if(output_file)fputc(output[i],output_file);}
					else                           {printf("\033[9m+\033[29m");if(output_file)fputc(' ',output_file);}
				else{printf("\033[9m*\033[29m");if(output_file)fputc(' ',output_file);}
			printf("\033[0m\n");if(output_file)fprintf(output_file,"%s","\n");read+=size,b=!b;
		}
		fflush(stdout);while(getchar()!='\n');if(wenlns)printf("\033[A\033[0m");
	}exit:
	if(ferror(input_file))perror("input Enter-cantreadifile'EOF':");
	printf("\033[48;2;20;180;20mReaden:[%zuByte]\033[0m",read),fflush(stdout),fclose(input_file);
	if(output_file)fprintf(output_file,"Readen:[%zuByte]",read),fflush(output_file),fclose(output_file);
	if(unend)while(1)getchar(),printf("\033[A\033[0m"),fflush(stdout);else fflush(stdout);return 0;
}
