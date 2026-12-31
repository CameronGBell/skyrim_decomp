// Source exposure: mixed (the executable's run-time type information; the sibling decompilation; the pinned image listing; bshavok/bhkMotorAction_10bfd30.h and bshavok/bhkBinaryAction_10ed890.h, labelled there).
// Code origin: the compared body is adapted from the sibling decompilation sources listed below, in the form bhkRigidBody::SaveBinary (0x1056bc0) has here; the declarations are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x109f750 bhkMouseSpringAction::SaveBinary
// CI hash: 0x109f750 ?SaveBinary@bhkMouseSpringAction@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: bhkMouseSpringAction::SaveBinary, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963 and :3021 (CC0-1.0)
// created, info: GUESS(low)
#include "bhkMouseSpringAction_109f750.h"

// Writes the action. For a stream that is not little-endian the twelve values are in its byte order during the save.
void bhkMouseSpringAction::SaveBinary(NiStream& a_stream)
{
    bool created;
    bhkMouseSpringActionCinfo* info = static_cast<bhkMouseSpringActionCinfo*>(Unk_2F(created));
    if (a_stream.saveLittleEndian != true) {
        info->SwapEndian();
    }
    bhkUnaryAction::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        info->SwapEndian();
    }
}
