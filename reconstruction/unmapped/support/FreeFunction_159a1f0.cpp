// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159a1f0 Function159a1f0
// CI hash: 0x159a1f0 ?Function159a1f0@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159a1f0.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* first, const char* second);

// Tells whether the name matches, ignoring case, one of the official add-on or update plugins.
bool Function159a1f0(const char* a_name)
{
    int found = -1;
    unsigned int index = 0;
    do {
        if (index >= kOfficialPluginCount) {
            break;
        }
        if (_stricmp(gOfficialPluginNames[index], a_name) == 0) {
            found = index;
        }
        ++index;
    } while (found == -1);
    return found != -1;
}
