// Source exposure: mixed (community declarations and the New Vegas sibling source through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the form is that of the matched twin 0x44eb40 (reconstruction/unmapped/support/Owner44eb40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44dea0 BGSPackageDataRefOLD::Function44dea0
// Adapted bodies: BGSPackageDataRefOLD::Function44dea0, from its twin 0x44eb40 (reconstruction/unmapped/support/Owner44eb40.cpp)
#include "BGSPackageDataRefOLD_44dea0.h"

// Reads its number when the chunk is the one for it, and then goes on to the next chunk.
void BGSPackageDataRefOLD::Function44dea0(TESFile& a_file)
{
    if (a_file.GetCurrentSubRecordType() == kTagCNAM) {
        std::uint32_t id = 0;
        a_file.ReadData(&id, sizeof(id));
        a_file.SeekNextSubrecord();
        if (a_file.SwapsBytes()) {
            ByteOrder::Swap(id);
        }
        unk18 = id;
    }
}
