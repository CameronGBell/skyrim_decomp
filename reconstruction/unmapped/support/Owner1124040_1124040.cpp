// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb40e10 (unmapped/support/Ownerb40e10_b40e10): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1124040 Owner1124040::~Owner1124040
// CI hash: 0x1124040 ??1Owner1124040@@UEAA@XZ
// Adapted bodies: none.
#include "Owner1124040_1124040.h"

// Empties the array and gives its storage back; the bases have nothing more to clean up.
Owner1124040::~Owner1124040()
{
    unk40.ClearAndDeallocate();
}
