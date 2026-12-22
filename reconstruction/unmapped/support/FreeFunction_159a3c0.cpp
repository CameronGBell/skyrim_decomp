// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159a3c0, gOfficialPluginNames, kOfficialPluginCount: GUESS(low)
// 0x159a3c0 Function159a3c0
// CI hash: 0x159a3c0 ?Function159a3c0@@YAPEBDPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159a3c0.h"

#include <cstring>

// Looks the file name up in the official plugin table, ignoring case.
const char* Function159a3c0(const char* a_fileName)
{
    std::uint32_t found = kNotFound;
    for (std::uint32_t i = 0; found == kNotFound; ++i) {
        if (i >= kOfficialPluginCount) {
            break;
        }
        if (_stricmp(gOfficialPluginNames[i], a_fileName) == 0) {
            found = i;
        }
    }
    if (found < kOfficialPluginCount) {
        return gOfficialPluginNames[found];
    }
    return nullptr;
}
