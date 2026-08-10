#ifndef DATA
#define DATA

const unsigned char big_data[64][2];
const unsigned char gexa_head[3];
const unsigned char lower_case[37][2];
const unsigned char upper_case[37][2];
unsigned char obj;
unsigned char readobj[3];
unsigned char writeobj[3];
char condition;
char not_gexa;
FILE *readfile;
FILE *writefile;

void copyobj();
void gexa_to_text();
void text_to_gexa();
char how_many_bytes(unsigned char data);
void clear(unsigned char *data, unsigned char size);

#endif