# dwl with somebar (Arch Linux)

My dwl setup with somebar, someblocks, mako and pywal colours.
Everything is in `dwl-with-somebar/`.

## 1. Install packages

    sudo pacman -S --needed base-devel git meson ninja pkgconf \
      wayland wayland-protocols libinput libxkbcommon cairo pango \
      foot wmenu python-pywal ttf-jetbrains-mono-nerd awww \
      grim slurp wl-clipboard tesseract tesseract-data-eng tesseract-data-ara \
      wireplumber pipewire-pulse libnotify mako brightnessctl \
      bluez bluez-utils bluetui iwd impala yazi firefox \
      zsh zsh-autosuggestions zsh-syntax-highlighting

Also install the wlroots version listed in `dwl/config.mk`.

    sudo systemctl enable --now bluetooth iwd

## 2. Copy the files

    git clone <your-repo-url> ~/dotfiles
    cd ~/dotfiles/dwl-with-somebar
    cp -r dwl somebar someblocks ~/
    cp zsh/.zshrc zsh/.zprofile ~/
    mkdir -p ~/.config/dwl ~/.config/mako ~/.config/wal/templates ~/.local/bin
    cp config/autostart.sh ~/.config/dwl/
    [ -d config/mako ] && cp config/mako/* ~/.config/mako/
    cp wal-templates/* ~/.config/wal/templates/
    cp scripts/* ~/.local/bin/
    chmod +x ~/.config/dwl/autostart.sh ~/.local/bin/*
    chsh -s /usr/bin/zsh

## 3. Build

    wal -i /path/to/wallpaper
    cd ~/dwl && sudo make clean install
    cd ~/someblocks && sudo make clean install
    cd ~/somebar && rm -rf build && meson setup build && ninja -C build

If your username is not `aliac`, fix the path in `~/somebar/src/config.hpp`.

## 4. Start

Log in on TTY1 and dwl starts automatically.

## Keys (Super is the mod key)

| Keys | Action |
|---|---|
| Super + Q | Terminal |
| Super + Space | Menu |
| Super + B | Firefox |
| Super + E | Files (yazi) |
| Super + W | Close window |
| Super + F | Fullscreen |
| Super + 1-9 | Switch tag |
| Print | Screenshot to clipboard |
| Super + Print | Screenshot to file |
| Super + T | Copy text from screen (OCR) |
| Super + Shift + Q | Quit dwl |
