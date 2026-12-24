// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5f100 Functionf5f100
// CI hash: 0xf5f100 ?Functionf5f100@@YAGPEBUTablef5f100@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_f5f100.h"
#include <cstring>

// Return the first entry with the requested name or the missing index.
unsigned short Functionf5f100(const Tablef5f100* table, const char* name)
{
    if (name) {
        for (unsigned short i = 0; i < table->count; ++i) {
            auto* label = table->entries[i]->label;
            if (label && std::strcmp(label->name, name) == 0)
                return i;
        }
    }
    return g_missingf5f100;
}
