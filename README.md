# Audio Logger

---

## Build Steps (for now...)

1. Clone this repo
2. CD into the repo dir
3. run gcc -g main.c
4. (Bonus run step) ./a.out

---

## Dev Logs(?)

### So Far
  I have so far been able to learn some basic file manipulation through read/write of a text file. Pointers still don't really make sense, but I'm not sure where to learn them (not just what but why and how) that isn't Youtube or AI.
  The problem is now "how do I start manipulating audio?" I think I will take an arbitrary length audio file, try to copy the contents to a shorter file, and save that file. This should imitate pulling from the realtime audio input and writing it to a specified audio length (1 hour?). On second thought, our radio station does have a web stream which I could try to pull from, buffer a few seconds for testing, and write to a file; Imma try that. Update: couldn't get it to pull from the web (I haven't researched how to) so I'm going to start with just the small audio file.
  I have been able to do a 1-to-1 copy of an audio file by looping over each character (bit?). Now, I need to get it to section out by time, I think C can do that. After I can get 5 seconds out of 10 seconds and so on, I need to try open not a file but an interactive device or realtime input.

### Goal
  This project is for learning C but has real application as well. My goal is for an audio logger that could used for my local church's radio station. The intent is to have a week's worth of on air audio recorded so that one could compare system and device logs with the real audio of what played. This does have other applications and will basically be an audio recorder with time-based retention and deletion, but it is also for me to learn and practice with an attempt at not using AI (critical thinking baby!!) and using mostly documentation for learning and reference.

## File Size
Assuming you air/record at 96kbps, one day of audio will be approximately 1GB of data, and one week will be approximately 7.26GB. I might consider adding a compression algorithm or technique to shrink this more, but 1GB seems fine for a whole day's recording (My math might be wrong). 

---

## Credit
[DevDocs](https://devdocs.io/ "DevDocs") for most of my documentation (real W here).
[W3Schools](https://www.w3schools.com/ "W3SChools") and [GeeksForGeeks](https://www.geeksforgeeks.org/ "GeeksForGeeks") for (sort of) learning pointers, GfG also helped with basic file handling.
[Stack Overflow](https://stackoverflow.com/ "Stack Overflow") and [Reddit](https://reddit.com/ "Reddit") (L choice probably) for small searches and examples.
