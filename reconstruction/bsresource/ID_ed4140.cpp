// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSResource::ID::GenerateFromPath.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed4140 BSResource::ID::GenerateFromPath
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_f_o2.cpp:80
// Adapted bodies: BSResource::ID::GenerateFromPath, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// pFile, pSeparator, pExtension, uiFile, uiExt, remap, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSlash, kBackslash: GUESS(low); names chosen here
#include "ID_ed4140.h"

namespace
{
    // The two characters that stand between folders in a path.
    constexpr std::int32_t kSlash = 0x2F;
    constexpr std::int32_t kBackslash = 0x5C;
}

// Finds the last separator and the last dot, then hashes the folder and the name and packs up to four letters of the extension.
void BSResource::ID::GenerateFromPath(const char* apPath)
{
    const char* pFile = apPath;
    const char* pSeparator = apPath;
    const char* pExtension = apPath;

    for (std::int32_t c = *pFile; c != 0; c = *++pFile) {
        switch (c) {
        case '.':
            pExtension = pFile;
            break;
        case kSlash:
        case kBackslash:
            pSeparator = pFile;
            break;
        }
    }

    if (pFile > apPath) {
        std::uint32_t uiFile = 0;
        std::uint32_t uiExt = 0;
        const char* const remap = GetRemapTable();

        std::int32_t c = *pSeparator;
        if (c == kBackslash || c == kSlash) {
            HashName(directory, apPath, static_cast<std::uint32_t>(pSeparator - apPath), remap);
            c = *++pSeparator;
        }

        if (c != '.' && c != 0) {
            const char* const end = pExtension > pSeparator ? pExtension : pFile;
            HashName(uiFile, pSeparator, static_cast<std::uint32_t>(end - pSeparator), remap);
        }

        c = *pExtension++;
        if (c == '.' && pExtension < pFile) {
            c = *pExtension++;
            uiExt = remap[c];
            if (pExtension < pFile) {
                c = *pExtension++;
                uiExt |= remap[c] << 8;
                if (pExtension < pFile) {
                    c = *pExtension++;
                    uiExt |= remap[c] << 16;
                    if (pExtension < pFile) {
                        c = *pExtension++;
                        uiExt |= remap[c] << 24;
                    }
                }
            }
        }

        extension = uiExt;
        file = uiFile;
    }
}
