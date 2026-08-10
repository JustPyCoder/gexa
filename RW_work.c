#include <stdio.h>
#include "data.h"

char read(){ // Чтение файла
	clear(readobj,sizeof(readobj)/sizeof(readobj[0])); // Очистка масива
	condition = fread(&obj,1,1,readfile); // Чтение первого байта
	readobj[0] = obj; 
	if (!condition){
		return condition;
	}
	char stop = how_many_bytes(obj);
	for(char i = 0; i != stop; i++){ // Чтение оставшихся байтов
		condition = fread(&obj,1,1,readfile);
		readobj[i+1] = obj;
	}
	return condition;
}

void write(){
	char stop = how_many_bytes(writeobj[0]); // Получение длинны символа
	for(char i = 0; i != stop+1; i++){ // Запись всего символа
		fputc(writeobj[i], writefile);
	}
}