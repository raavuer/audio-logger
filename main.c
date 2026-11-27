#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <time.h>

int main (void)
{
  int STATUS = EXIT_FAILURE;

  FILE *audioFile = fopen("audio.mp3", "rb");
  FILE *copiedAudio = fopen("audio-copy.mp3", "wb");
  if (audioFile == NULL || copiedAudio == NULL)
  {
    perror("fopen() failed");
    return STATUS;
  }

  time_t now = time(NULL);
  if (now == (time_t)(-1))
  {
    perror("time()");
    return STATUS;
  }
  printf("The current time is %s\n", asctime(gmtime(&now)));

  int audio;
  while ((audio = fgetc(audioFile)) != EOF)
  {
    fputc(audio, copiedAudio);
  }
  if (ferror(audioFile) || ferror(copiedAudio))
  {
    perror("ferror()");
    return STATUS;
  }
  else if (feof(audioFile))
  {
    STATUS = EXIT_SUCCESS;
  }
  if (fclose(audioFile) == EOF || fclose(copiedAudio) == EOF)
  {
    perror("fclose()");
    STATUS = EXIT_FAILURE;
    return STATUS;
  }

  perror(NULL);
  return STATUS;
}
