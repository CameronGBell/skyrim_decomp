// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1470b0 BGSDualCastData::InitItemImpl
// CI hash: 0x1470b0 ?InitItemImpl@BGSDualCastData@@QEAAXXZ
// Adapted bodies: none.
#include "BGSDualCastData_1470b0.h"

// Test a single flag by its position in the form flags.
static inline bool BGSDualCastDataTestBit(unsigned word, unsigned index)
{
    return ((word >> index) & 1u) != 0;
}

// Resolve the five stored form identifiers once and mark the links ready.
void BGSDualCastData::InitItemImpl()
{
    if (BGSDualCastDataTestBit(flags, 3))
        return;

    resolveLink(links[0], BGSDualCastDataType1);
    resolveLink(links[1], BGSDualCastDataType2);
    resolveLink(links[2], BGSDualCastDataType3);
    resolveLink(links[3], BGSDualCastDataType4);
    resolveLink(links[4], BGSDualCastDataType5);
    BGSDualCastDataSetReady(this, true);
}
