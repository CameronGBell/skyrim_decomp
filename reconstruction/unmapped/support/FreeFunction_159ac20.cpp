// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x159ac20 Function159ac20
// CI hash: 0x159ac20 ?Function159ac20@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159ac20.h"

// True for any name that starts with none of the three save, autosave and quicksave prefixes.
bool Function159ac20(const char* a_name)
{
    if (HasPrefix(a_name, gSavePrefix, kSavePrefixLength)) {
        return false;
    }
    if (HasPrefix(a_name, gAutosavePrefix, kAutosavePrefixLength)) {
        return false;
    }
    if (HasPrefix(a_name, gQuicksavePrefix, kQuicksavePrefixLength)) {
        return false;
    }
    return true;
}
