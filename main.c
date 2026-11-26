#include <stdio.h>
#include <stdlib.h>

int main (void) {
  int STATUS = EXIT_FAILURE;

  FILE *audioFile = fopen("audio.mp3", "rb");
  FILE *copiedAudio = fopen("audio-copy.mp3", "wb");
  if (audioFile == NULL || copiedAudio == NULL) {
    perror("fopen() failed");
    return STATUS;
  }

  int audio;
  while ((audio = fgetc(audioFile)) != EOF) {
    fputc(audio, copiedAudio);
  }
  if (ferror(audioFile) || ferror(copiedAudio)) {
    perror("ferror()");
    return STATUS;
  } else if (feof(audioFile)) {
    STATUS = EXIT_SUCCESS;
  }
  fclose(audioFile);
  fclose(copiedAudio);

  printf("%s\n", STATUS == 0 ? "Success" : "Failure");
  return STATUS;
}
