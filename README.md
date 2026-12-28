# dotfiles-dwl
# My dwl setup (Arch Linux) (somebar)

dwl + somebar + someblocks, coloured with pywal.

## 1. Packages

    sudo pacman -S --needed base-devel git meson ninja pkgconf \
      wayland wayland-protocols libinput libxkbcommon cairo pango \
      foot wmenu python-pywal ttf-jetbrains-mono-nerd awww \
      grim slurp wl-clipboard tesseract tesseract-data-eng tesseract-data-ara \
      wireplumber pipewire-pulse libnotify mako brightnessctl \
      bluez bluez-utils bluetui iwd impala yazi firefox \
      zsh zsh-autosuggestions zsh-syntax-highlighting

Also install the wlroots version listed in `dwl/config.mk`.

    sudo systemctl enable --now bluetooth iwd

## 2. Copy files

    git clone <your-repo-url> ~/dotfiles
    cd ~/dotfiles
    cp -r dwl somebar someblocks ~/
    cp zsh/.zshrc zsh/.zprofile ~/
    mkdir -p ~/.config/dwl ~/.config/wal/templates ~/.local/bin
    cp config/autostart.sh ~/.config/dwl/
    cp wal-templates/* ~/.config/wal/templates/
    cp scripts/* ~/.local/bin/
    chmod +x ~/.config/dwl/autostart.sh ~/.local/bin/*
    chsh -s /usr/bin/zsh

## 3. Build

    wal -i /path/to/wallpaper
    cd ~/dwl && sudo make clean install
    cd ~/someblocks && sudo make clean install
    cd ~/somebar && rm -rf build && meson setup build && ninja -C build

If your username is not `aliac`, fix the path in `somebar/src/config.hpp`.

## 4. Start

Log in on TTY1. `.zprofile` starts dwl automatically.
