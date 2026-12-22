// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32d720 BGSTextureSet::ToShaderTextureSet
// Adapted bodies: none.
#include "BGSTextureSet_32d720.h"

#include <cstring>

// Copy nonempty texture names into a new shader set with the shared path prefix.
BGSTextureSetShader* BGSTextureSet::ToShaderTextureSet()
{
    BGSTextureSetContext context(0x65);
    // NOTE: The original assumes allocation succeeds when a path needs copying.
    auto* shader = new BGSTextureSetShader;
    for (int i = 0; i < 9; ++i) {
        const char* name = paths.table->getPath(&paths, i);
        if (name && *name) {
            char path[260];
            strcpy_s(path, sizeof(path), g_BGSTextureSetPrefix);
            strcat_s(path, sizeof(path), name);
            shader->setPath(i, path);
        }
    }
    return shader;
}
