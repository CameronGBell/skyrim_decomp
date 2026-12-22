// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfbd9e0 BSStripPSysData::Func39_140D24740
// Adapted bodies: none
#include "BSStripPSysData_fbd9e0.h"

// Removes a strip particle when its entry count is at most 1 and swaps its 0x28-byte strip record with the last valid entry.
void BSStripPSysData::Func39_140D24740(std::uint16_t a_index)
{
    if (strips[a_index].count <= 1) {
        std::uint16_t last = numValid - 1;
        RemoveParticle(a_index);
        if (a_index != last) {
            StripEntry_fbd9e0 tmp = strips[a_index];
            strips[a_index] = strips[last];
            strips[last] = tmp;
        }
    }
}
