#include <stdio.h>
#include <string.h>
#include "RW_work.h"
#include "data.h"

char exam_tag(char *data,char flag){ // Проверка совпадения формата
	char tag[5]; 
	if (flag)strcpy(tag,".txt");	
	else strcpy(tag,".gex");
	for(char i = 0; i != 4; i++){
		if (tag[i] != *(data+i)) return 0;
	}
	return 1;
}

int main(int argc, char *argv[]){ //tcc main.c data.c RW_work.c -o main.exe
	char flag = 0;
	char size_full_name = sizeof(argv[1])/sizeof(char);
	char size_name = size_full_name - 4;
	char tag[5];
	char end_tag[5];
	char name[255] = {0}; 
	
	for(unsigned char i = 0; i != size_full_name-4;i++){ // Получение формата файла
		tag[3-i] = argv[1][size_full_name-1-i];
	}

	if (exam_tag(tag,1)){flag = 1;}// Проверка на режим работы

	for(unsigned char i = 0; i != size_name; i++){ // Получение имени файла
		name[i] = argv[1][i];
	}

	if (flag) strcpy(end_tag,".gex");	// Создание разширения файла для записи 
	else strcpy(end_tag,".txt");
	for(unsigned char i = size_name; i != size_name+4; i++){
		name[i] = end_tag[i-size_name];
	}

	if (flag || exam_tag(tag,0)){ // Проверка на корректность передаваемых файлов
		readfile = fopen(argv[1],"rb");
		writefile = fopen(name,"wb");
		if (readfile != NULL && writefile != NULL){ // проверка на существование файлов
			while(read()){
				if (flag) {if (text_to_gexa()){
						write(); // Запись &
						text_to_gexa();} // Кодирование символа
				} else if (gexa_to_text()){
					read();
					if (condition){
						if (ex_up()){ // Если символ заглавный
							gexa_to_text();
							writeobj[0] = upper_case[up][0];
							writeobj[1] = upper_case[up][1];
						} else { // Если символ не заглавный
							write();
							gexa_to_text();
						}
					}
					
				}
				write();
			}
			fclose(readfile);
			fclose(writefile);
		}
		else {
			printf("TXT FILE ERROR\n");
		} 
	} else {
		printf("%s not txt or gex file (No .TXT check was performed)",argv[1]);
	}

	return 0;
}