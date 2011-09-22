#!/bin/sh

lupdate customdistrolst.cpp customdistselect.cpp -ts tuxboot_custom.ts
lrelease tuxboot_custom.ts -qm tuxboot_custom.qm
