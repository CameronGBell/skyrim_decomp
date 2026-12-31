// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, RTTI and community declarations through hkpMoppDefaultAssembler_112e540.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112e5f0 WriteState_112e5f0
// Adapted bodies: none.
#include "FreeFunction_112e5f0.h"

// Write either relative one-byte limits or full three-byte limits for each enabled axis.
void WriteState_112e5f0(hkpMoppDefaultAssembler& a_assembler, MoppBranch* a_modes, const MoppState112df50& a_bounds)
{
    for (int axis = 0; axis < 3; ++axis) {
        if (a_modes->mode[axis] == 1) {
            const int low = (a_bounds.ranges[axis].lower - a_bounds.offsets[axis]) >> a_bounds.shift;
            const int high = (a_bounds.ranges[axis].upper - a_bounds.offsets[axis]) >> a_bounds.shift;
            Writer(a_assembler).PutByte(static_cast<std::uint8_t>(high + 1));
            Writer(a_assembler).PutByte(static_cast<std::uint8_t>(low));
            Writer(a_assembler).PutByte(static_cast<std::uint8_t>(kRelativeRange + axis));
        }
        if (a_modes->mode[axis] == 2) {
            const int low = a_bounds.ranges[axis].lower;
            const int high = a_bounds.ranges[axis].upper;
            Writer(a_assembler).Write24(high + 1);
            Writer(a_assembler).Write24(low);
            Writer(a_assembler).PutByte(static_cast<std::uint8_t>(kFullRange + axis));
        }
    }
}
