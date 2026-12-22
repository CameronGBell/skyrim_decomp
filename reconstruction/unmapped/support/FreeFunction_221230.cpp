// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: the loop repeats the one in the BSAnimNoteReceiver destructor of this repository, checked against the listing.
// SPDX-License-Identifier: CC0-1.0
// 0x221230 Function_221230
// CI hash: 0x221230 ?Function_221230@@YA_NPEAVBSAnimNoteReceiver@@@Z
// Adapted bodies: Function_221230, the pop loop of BSAnimNoteReceiver::~BSAnimNoteReceiver in reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp (CC0-1.0)
#include "FreeFunction_221230.h"

// Deletes every note entry and reports whether there were any.
bool Function_221230(BSAnimNoteReceiver* a_receiver)
{
    const std::uint16_t count = a_receiver->notes.size;
    bool removed = false;
    for (std::uint16_t i = 0; i < count; ++i)
    {
        delete a_receiver->notes.RemoveEnd();
        removed = true;
    }
    return removed;
}
