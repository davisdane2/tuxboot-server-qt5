# Tuxboot Qt5 Migration

This is a migrated version of the Tuxboot project from Qt4 to Qt5.

## Changes

The following changes were made to make the project compatible with Qt5:

- Updated the build dependencies in `debian/control` from `libqt4-dev` to `qtbase5-dev` and `qttools5-dev-tools`.
- Replaced the deprecated `QHttp` and `QFtp` classes with `QNetworkAccessManager` and `QNetworkRequest` for handling network requests.
- Replaced the deprecated `QRegExp` class with `QRegularExpression`.
- Replaced the deprecated `QSysInfo::WindowsVersion` with `QOperatingSystemVersion`.
- Replaced other deprecated functions and classes like `QApplication` constructor, `QChar::toAscii`, `endl`, `QProcess::start`, `qsrand` and `qrand`.
- Updated the include statements in `tuxboot.h` to use the new Qt5 module structure.
- Fixed various build errors and warnings.

## Building

To build the project, you will need to have Qt5 installed. Then, you can run the following commands:

```
qmake
make
```
