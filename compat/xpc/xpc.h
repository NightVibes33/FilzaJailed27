#ifndef FILZA_COMPAT_XPC_H
#define FILZA_COMPAT_XPC_H

#include <stdbool.h>
#include <stdint.h>

typedef void *xpc_object_t;
typedef void *xpc_type_t;

xpc_object_t xpc_null_create(void);
xpc_object_t xpc_dictionary_create_empty(void);
void xpc_dictionary_set_uint64(xpc_object_t dictionary, const char *key, uint64_t value);
void xpc_release(xpc_object_t object);
xpc_type_t xpc_get_type(xpc_object_t object);
uint64_t xpc_uint64_get_value(xpc_object_t object);
bool xpc_dictionary_apply(xpc_object_t dictionary,
                          bool (^applier)(const char *key, xpc_object_t value));
struct _xpc_type_s;
extern const struct _xpc_type_s _xpc_type_uint64;
#define XPC_TYPE_UINT64 ((xpc_type_t)&_xpc_type_uint64)

#endif
