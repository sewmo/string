#include <stdio.h>
#include <stdlib.h>

typedef struct {
  char *str;
  size_t size;
  size_t length;
} String;

String string_init() {
  String str;
  str.size = 32;
  str.length = 0;
  str.str = (char *)malloc(sizeof(char) * str.size);
}

String string_new(char *new) {
  String str;
  str.size = 32;
  str.str = (char *)malloc(sizeof(char) * str.size);
  int newLen = sizeof(new) - 1;
  str.length = newLen;
  if (newLen > str.size) {
    str.size = str.size * 2;
    str.str = (char *)realloc(str.str, str.size);
  }

  for (int i = 0; i < newLen; i++) {
    str.str[i] = new[i];
  }

  return str;
}

void string_append(String *str, char *buff) {
  int buffLen = sizeof(buff) - 1;
  if (str->length + buffLen > str->size) {
    str->size = str->size * 2;
    str->str = (char *)realloc(str->str, str->size);
  }

  for (int i = 0; i < buffLen; i++) {
    str->str[i + str->length] = buff[i];
  }
}

void string_print(String *str) { printf("%s", str->str); }

char string_front(String *str) { return str->str[0]; }

char string_back(String *str) { return str->str[str->length]; }

void string_free(String *str) {
  free(str->str);
  str->size = 0;
  str->length = 0;
}

int main(void) {

  String myStr = string_new("Hello world!");
  printf("myStr size: %lu", myStr.size);
  printf("myStr length: %lu", myStr.length);

  String inpStr = string_init();
  fgets()

      free_string(myStr);

  return 0;
}
