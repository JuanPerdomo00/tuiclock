# TuiClock

This project was created to learn about ncurses and the C time library.

To compile the program, you need the ncurses library installed on your system.

[![asciicast](https://asciinema.org/a/776492.svg)](https://asciinema.org/a/776492)
On Arch Linux, the installation would be as follows.

```sh
# Install ncurses
sudo pacman -S ncurses

# Clone the repository.
git clone https://github.com/JuanPerdomo00/tuiclock.git 

# Compile and run 
make
./tuiclock 

# If you want this binary to be in your system's build path, 
# consider moving it; in my case, it's /usr/local/bin.
sudo mv /usr/local/bin/tuiclock 
```

# Contributions
If you'd like to add something to the clock or improve something I might have missed, 
feel free to submit an issue, or a PR if you have code to share. 
Thanks for your time and for trying tuiclock.

