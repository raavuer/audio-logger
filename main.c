#include <stdio.h>
#include <string.h>

int main (void) {

  char fname[] = "hello-world.txt";
  char fpathname[sizeof fname + 2] = "./"; // Pathname follows filename
  strcat(fpathname, fname);
  char fmode[] = "w+";
  char message[] = "Hello, World!";
  int msglen = sizeof message;

  FILE *file_s = NULL;

  // Write to file (overwrites if exists)
  file_s = fopen(fname, fmode);
  if ( file_s == NULL ) { perror("fopen() failed"); return 1; }
  int printedChars = fprintf(file_s, message);
  if ( printedChars < 0 ) { perror("fprintf() failed"); return 1; }

  // Read file
  rewind(file_s);
  char response[msglen];
  if ( fgets(response, msglen, file_s) == NULL ) {
    perror("fgets() failed"); return 1;
  }
  printf("%s\n", response);

  // Close and delete file
  if ( fclose(file_s) ) { perror("fclose() failed"); return 1; }
  if ( remove(fpathname) ) { perror("remove() failed"); return 1; }


  FILE *audioFile = fopen("audio.mp3", "rb");
  FILE *copiedAudio = fopen("audio-copy.mp3", "wb");

  int audio;
  while ((audio = fgetc(audioFile)) != EOF) {
    fputc(audio, copiedAudio);
  }
  fclose(audioFile);
  fclose(copiedAudio);


  return 0;
}
