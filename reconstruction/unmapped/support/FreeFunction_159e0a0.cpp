// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159e0a0, gLanguageCodes, kLanguageCodeCount, kUnknownLanguage: GUESS(low)
// 0x159e0a0 Function159e0a0
// CI hash: 0x159e0a0 ?Function159e0a0@@YAHPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159e0a0.h"

#include <cstring>

// Finds the code ignoring case; an unlisted code maps to the unknown entry.
std::int32_t Function159e0a0(const char* a_code)
{
    for (std::int32_t i = 0; i < kLanguageCodeCount; ++i) {
        if (_stricmp(gLanguageCodes[i], a_code) == 0) {
            return i;
        }
    }
    return kUnknownLanguage;
}
