// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfff490 BSBoneLODExtraData::LoadBinary
// CI hash: 0xfff490 ?LoadBinary@BSBoneLODExtraData@@QEAAXAEAUBSBoneLODExtraDataStream@@@Z
// Adapted bodies: none.
#include "BSBoneLODExtraData_fff490.h"

// Load the base data and read each bone's detail level and name into the resized array.
void BSBoneLODExtraData::LoadBinary(BSBoneLODExtraDataStream& stream)
{
    loadBase(stream);
// NOTE: The original relies on a complete read to initialize the count.
    unsigned count;
    stream.input->readWord(count);
    if (count) {
// BUG: The original still uses the requested count if array growth fails.
        bones.resize(count);
        BSBoneLODExtraDataEntry entry{ 0, BSBoneLODExtraDataName(g_BSBoneLODExtraDataEmpty) };
        for (unsigned i = 0; i < count; ++i) {
            stream.input->readWord(entry.level);
            stream.readName(entry.name);
            bones.entries[i] = entry;
        }
    }
}
