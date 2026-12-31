// Source exposure: mixed (community declarations through the included headers; this project's unit for 0xee0bb0, which follows a public New Vegas sibling decompilation; the pinned image listing).
// Code origin: adapted from NiAVObject_ee0bb0.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1137
// CI hash: 0xee0c90 ?UpdateRigidDownwardPass@NiAVObject@@UEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: NiAVObject::UpdateRigidDownwardPass and SetDataFlag follow NiAVObject_ee0bb0.cpp and NiAVObject_ee0bb0.h (from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0).
// 0xee0c90 NiAVObject::UpdateRigidDownwardPass
// NiAVObject::UpdateRigidDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "NiAVObject_ee0c90.h"

// Sets or clears the bits of a mask in the pass data.
inline void SetDataFlag(NiUpdateData& a_data, std::uint32_t a_mask, bool a_on)
{
    if (a_on) {
        a_data.flags |= a_mask;
    } else {
        a_data.flags &= ~a_mask;
    }
}

// Runs the controllers if the object asks for it, then refreshes the world data unless the pass leaves it alone.
void NiAVObject::UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t)
{
    constexpr std::uint32_t kRunControllers = 1u << 0;
    constexpr std::uint32_t kSkipWorldDataBit = 1;
    constexpr std::uint32_t kSelectiveUpdateTransformsBit = 2;
    constexpr std::uint32_t kSelectiveUpdateControllerBit = 3;

    const bool ranControllers = (a_data.flags & kRunControllers) != 0;
    SetDataFlag(a_data, kRunControllers, TestBit(flags, kSelectiveUpdateControllerBit));
    if (a_data.flags & kRunControllers) {
        for (NiTimeController* controller = controllers; controller; controller = controller->next) {
            controller->Update(a_data);
        }
    }
    SetDataFlag(a_data, kRunControllers, ranControllers);

    if (TestBit(flags, kSelectiveUpdateTransformsBit) && !TestBit(a_data.flags, kSkipWorldDataBit)) {
        UpdateWorldData(&a_data);
        UpdateWorldBound();
    }
}
