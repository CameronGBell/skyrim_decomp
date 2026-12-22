// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159ac20, gSavePrefix, gAutosavePrefix, gQuicksavePrefix, HasPrefix: GUESS(low)
// 0x159ac20 Function159ac20
// CI hash: 0x159ac20 ?Function159ac20@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_159ac20.h"

// True for any name that is not a numbered save, an autosave or a quicksave.
bool Function159ac20(const char* a_name)
{
    if (HasPrefix(a_name, gSavePrefix, 4)) {
        return false;
    }
    if (HasPrefix(a_name, gAutosavePrefix, 8)) {
        return false;
    }
    if (HasPrefix(a_name, gQuicksavePrefix, 9)) {
        return false;
    }
    return true;
}
