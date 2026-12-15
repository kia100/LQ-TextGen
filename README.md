# LQ-TextGen
This repository holds the source to the program that was used to produce text for LibreQuad's help screens. Pasting all those characters was near-impossible for 5 screens, so this program was created to aid with that.

## What you will need
* Preferably a pre-Embarcardo version of Dev C++, or CodeBlocks
* WinBGIm installed into your compiler (yep this is one strange computer program) see [here](https://home.cs.colorado.edu/~main/bgi/dev-c++/) for Dev C++ or [here](https://www.geeksforgeeks.org/cpp/include-graphics-h-codeblocks/) for CodeBlocks. Both offer download links.

## Compilation
Open the project file and hit the compiler button. It is advised to compile against an 86x Debug release configuration.

## What now?
That's really it. The repository also contains source text files and the character graphics set.

* If you want to use your own font, the new character must fit the exact size of LibreQuad's own text characters.
* If you want to separately make the images, replace the filename in main.cpp and re-compile.

The result will have a black background and be in BMP format. These are all WinBGIm limitations. From here on after it's up to you to edit the graphics. Good luck. 
