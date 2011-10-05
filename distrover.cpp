/*
distrover.cpp from tuxboot <http://tuxboot.sourceforge.net>
Copyright (C) 2007-2008 Geza Kovacs <geza0kovacs@gmail.com>

This program is free software: you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, either version 2 of the License, or (at your option) any later version.

This program is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public License at <http://www.gnu.org/licenses/> for more details.
*/

distroselect->addItem("clonezilla_live_stable", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/clonezilla.png\"/><br/>"
	"<b>Homepage:</b> <a href=\"http://clonezilla.org/\">http://clonezilla.org/</a><br/>"
	"<b>Description:</b> CloneZilla live is a distribution used for disk backup and imaging. The stable branch of Clonezilla live are based on Debian<br/>"
	"<b>Install Notes:</b> CloneZilla live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/clonezilla/files/clonezilla_live_stable\">Clonezilla Live Stable at SourceForge</a>")<<
"current"));

distroselect->addItem("clonezilla_live_testing",(QStringList() << "current"<<
tuxboot::tr("<img src=\":/clonezilla.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://clonezilla.org/\">http://clonezilla.org/</a><br/>"
        "<b>Description:</b> CloneZilla live is a distribution used for disk backup and imaging. The testing branch of Clonezilla live are based on Debian<br/>"
        "<b>Install Notes:</b> CloneZilla live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/clonezilla/files/clonezilla_live_testing\">Clonezilla Live Testing at SourceForge</a>") <<
"current"));

distroselect->addItem("clonezilla_live_alternative",(QStringList() << "current"<<
tuxboot::tr("<img src=\":/clonezilla.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://clonezilla.org/\">http://clonezilla.org/</a><br/>"
        "<b>Description:</b> CloneZilla live is a distribution used for disk backup and imaging. The alternative branch of Clonezilla live are based on Ubuntu<br/>"
        "<b>Install Notes:</b> CloneZilla live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/clonezilla/files/clonezilla_live_alternative\">Clonezilla Live Alternative at SourceForge</a>") <<
"current"));

distroselect->addItem("clonezilla_live_alternative_testing",(QStringList() << "current"<<
tuxboot::tr("<img src=\":/clonezilla.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://clonezilla.org/\">http://clonezilla.org/</a><br/>"
        "<b>Description:</b> CloneZilla live is a distribution used for disk backup and imaging. The alternative branch of Clonezilla live are based on Ubuntu<br/>"
        "<b>Install Notes:</b> CloneZilla live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/clonezilla/files/clonezilla_live_alternative_testing\">Clonezilla Live Alternative Testing at SourceForge</a>") <<
"current"));

distroselect->addItem("gparted-live-stable", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/gparted.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://gparted.sf.net/\">http://gparted.sf.net/</a><br/>"
	"<b>Description:</b> The GParted application is a graphical partition editor for creating, reorganizing, and deleting disk partitions.<br/>"
	"<b>Install Notes:</b> GParted live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/gparted/files/gparted-live-stable/\">GParted Live Stable at SourceForge</a>") <<
"current"));
distroselect->addItem("gparted-live-testing", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/gparted.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://gparted.sf.net/\">http://gparted.sf.net/</a><br/>"
	"<b>Description:</b> The GParted application is a graphical partition editor for creating, reorganizing, and deleting disk partitions.<br/>"
	"<b>Install Notes:</b> GParted live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/gparted/files/gparted-live-testing/\">GParted Live Testing at SourceForge</a>") <<
"current"));
distroselect->addItem("drbl_live_stable", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/drbl.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://drbl.org/\">http://drbl.org/</a><br/>"
	"<b>Description:</b> DRBL live is a distribution used for diskless clients and Clonezilla SE (Server Edition).<br/>"
	"<b>Install Notes:</b> DRBL live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/drbl/files/drbl_live_stable\">DRBL Live Stable at SourceForge</a>") <<
"current"));
distroselect->addItem("drbl_live_testing", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/drbl.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://drbl.org/\">http://drbl.org/</a><br/>"
	"<b>Description:</b> DRBL live is a distribution used for diskless clients and Clonezilla SE (Server Edition).<br/>"
	"<b>Install Notes:</b> DRBL live is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/drbl/files/drbl_live_testing\">DRBL Live Testing at SourceForge</a>") <<
"current"));

distroselect->addItem("Cloudboot", (QStringList() << "current" <<
tuxboot::tr("<img src=\":/cloudboot.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://cloudboot.org/\">http://cloudboot.org/</a><br/>"
	"<b>Description:</b> <br/>"
	"<b>Install Notes:</b> Cloudboot is booted and run in live mode; no installation is required to use it.<br/>"
	"<b>Download Path:</b> <a href=\"http://sourceforge.net/projects/drbl/files/cloudboot_img\">Cloudboot iso at SourceForge</a>")<<
"current"));

distroselect->addItem("Tux2Live", (QStringList() << "custom" <<
tuxboot::tr("<img src=\":/tux2live.png\"/><br/>"
"<b>Homepage:</b> <a href=\"http://tux2live.org/\">http://tux2live.org/</a><br/>"
	"<b>Description:</b> Tux2live is toolkit to build your Linux live environment from what you installed in hard disk and it's easy to customize and configure.<br/>"
	"<b>Install Notes:</b> Please click \"ok\" to select the iso file that you created via tux2live in file browser.<br/>") <<
"custom"));

