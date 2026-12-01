// Driver version: year.month.patch.
// The year is two digits and the patch occupies 16 bits.

#ifndef DRIVER_VERSION_H
#define DRIVER_VERSION_H

#define DRIVER_VERSION_YEAR  26
#define DRIVER_VERSION_MONTH 12
#define DRIVER_VERSION_PATCH 0

#define DRIVER_VERSION_STR   "26.12.0"
#define DRIVER_VERSION       0x1A0C0000UL

#define DRIVER_VERSION_CODE(year, month, patch) (((unsigned long) (year) << 24) | ((unsigned long) (month) << 16) | (patch))

#endif
