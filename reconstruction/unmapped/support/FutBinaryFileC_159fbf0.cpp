// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159fbf0 FutBinaryFileC::ctor
// Adapted bodies: none
#include "FutBinaryFileC_159fbf0.h"

// Initializes both strings, copies the given name, reports an error if its length is not 8, clears offset 0x48, and sets byte 5 to '0'.
FutBinaryFileC::FutBinaryFileC(const std::string& a_name)
    : prefix()
    , name()
{
    name = a_name;
    if (name.size() != 8) {
        ReportInvalidName_159fbf0(g_invalidNameMsg_159fbf0, 0x1E);
    }
    unk48 = 0;
    name[5] = '0';
}
