// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12378e0 Obj12378e0::Write
// CI hash: 0x12378e0 ?Write@Obj12378e0@@QEBAXAEAVBSPathingStreamWrite@@@Z
// 0x1237970 Obj12378e0::Read
// CI hash: 0x1237970 ?Read@Obj12378e0@@QEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: none
#include "Obj12378e0.h"

// Writes the five pairs and the last value.
void Obj12378e0::Write(BSPathingStreamWrite& stream) const
{
    for (int pair = 0; pair < kPairCount; ++pair) {
        for (int member = 0; member < kPairSize; ++member) {
            stream.Slot01(unk00[pair][member]);
        }
    }
    stream.Slot01(unk28);
}

// Reads the values in the order Write stores them.
void Obj12378e0::Read(BSPathingStreamRead& stream)
{
    for (int pair = 0; pair < kPairCount; ++pair) {
        for (int member = 0; member < kPairSize; ++member) {
            stream.Read(unk00[pair][member]);
        }
    }
    stream.Read(unk28);
}
