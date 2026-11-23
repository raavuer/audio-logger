### Audio Logger

## So Far
  I have so far been able to learn some basic file manipulation through read/write of a text file. Pointers still don't really make sense, but I'm not sure where to learn them (not just what but why and how) that isn't Youtube or AI.
  The problem is now "how do I start manipulating audio?" I think I will take an arbitrary length audio file, try to copy the contents to a shorter file, and save that file. This should imitate pulling from the realtime audio input and writing it to a specified audio length (1 hour?). On second thought, our radio station does have a web stream which I could try to pull from, buffer a few seconds for testing, and write to a file; Imma try that. Update: couldn't get it to pull from the web (I haven't researched how to) so I'm going to start with just the small audio file.

## Goal
  This project is for learning C but has real application as well. My goal is for an audio logger that could used for my local church's radio station. The intent is to have a week's worth of on air audio recorded so that one could compare system and device logs with the real audio of what played. This does have other applications and will basically be an audio recorder with time-based retention and deletion, but it is also for me to learn and practice with an attempt at not using AI (critical thinking baby!!) and using mostly documentation for learning and reference.

## File Size
Assuming you air/record at 96kbps, one day of audio will be approximately 1GB of data, and one week will be approximately 7.26GB. I might consider adding a compression algorithm or technique to shrink this more, but 1GB seems fine for a whole day's recording.

---

## Psuedo Code

    audio-file = file.create("audio.mp3")
    file.open(audio-file)
    audio-stream = input-stream(audio-source)
    while (time.now != 00:00):
      file.write(audio-file, audio-stream)
    file.close(audio-file)
    

