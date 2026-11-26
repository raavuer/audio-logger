#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main (void) {
  int STATUS = EXIT_FAILURE;

  char fname[] = "hello-world.txt";
  char fpathname[sizeof fname + 2] = "./"; // Pathname follows filename
  strcat(fpathname, fname);
  char fmode[] = "w+";
  char message[] = "Hello, World!";
  int msglen = sizeof message;

  FILE *file_s = NULL;

  // Write to file (overwrites if exists)
  file_s = fopen(fname, fmode);
  if ( file_s == NULL ) { perror("fopen() failed"); return STATUS; }
  int printedChars = fprintf(file_s, message);
  if ( printedChars < 0 ) { perror("fprintf() failed"); return STATUS; }

  // Read file
  rewind(file_s);
  char response[msglen];
  if ( fgets(response, msglen, file_s) == NULL ) {
    perror("fgets() failed"); return STATUS;
  }
  printf("%s\n", response);

  // Close and delete file
  if ( fclose(file_s) ) { perror("fclose() failed"); return STATUS; }
  if ( remove(fpathname) ) { perror("remove() failed"); return STATUS; }

  STATUS = EXIT_SUCCESS;

  printf("%s\n", STATUS == 0 ? "Success" : "Failure");
  return STATUS;
}
