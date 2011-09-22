#!/bin/sh

7z a tuxboot.7z tuxboot.exe tuxboot_custom.qm
cat 7zS.sfx config.txt tuxboot.7z > tuxboot-customsfx-windows.exe
