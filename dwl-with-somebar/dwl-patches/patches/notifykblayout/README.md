### Description

This patch adds the ability to send current keyboard layout information to a
status bar.

Edit `kblayout_file` to write the current keyboard layout to that file. You can
then let your status bar program read from the file.

Edit `kblayout_cmd` to run a specific command when the keyboard layout changed.
You can use this to send a signal to your status bar program. The command is
executed each time a modifier key is pressed or a new keyboard is connected.
This can lead to executions of the command when the keyboard layout did not
change.

### Download

- [0.9](/dwl/dwl-patches/raw/branch/main/patches/notifykblayout/notifykblayout-0.9.patch)

### Authors

- [Gioele de Vitti](https://codeberg.org/devgioele)
