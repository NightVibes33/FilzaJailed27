#ifndef FILZA_COMPAT_FILEPORT_H
#define FILZA_COMPAT_FILEPORT_H

#include <stdint.h>

typedef uint32_t fileport_t;

int fileport_makeport(int fd, fileport_t *fileport);
int fileport_makefd(fileport_t fileport);

#endif
