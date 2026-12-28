#!/bin/sh
dbus-update-activation-environment --systemd WAYLAND_DISPLAY
awww-daemon <&- &
(sleep 0.5; awww restore) <&- &
(sleep 1; someblocks) <&- &

exec "$HOME/somebar/build/somebar"
