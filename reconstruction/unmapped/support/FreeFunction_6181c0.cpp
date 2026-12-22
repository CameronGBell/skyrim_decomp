// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6181c0 Function6181c0
// Adapted bodies: none.
#include "FreeFunction_6181c0.h"

static inline void* lookup_6181c0(const Files_6181c0* files, unsigned id)
{
    unsigned index = id >> 24;
    void* file;
    if (index == 0xfe) {
        index = (id >> 12) & 0xfff;
        if (index >= files->light.count)
            return nullptr;
        file = files->light.entries[index];
    } else {
        if (index >= files->regular.count)
            return nullptr;
        file = files->regular.entries[index];
    }

    return file;
}

static inline void resolveFile_6181c0(const Files_6181c0* files, unsigned id, Id_6181c0& result)
{
    if (void* file = lookup_6181c0(files, id)) {
        result.value = id;
        resolve_6181c0(file, &result);
    }
}

// Resolve an identifier through its regular or light file slot.
unsigned Function6181c0(const Files_6181c0* files, unsigned id)
{
    Id_6181c0 result;
    resolveFile_6181c0(files, id, result);
    return result.value;
}
