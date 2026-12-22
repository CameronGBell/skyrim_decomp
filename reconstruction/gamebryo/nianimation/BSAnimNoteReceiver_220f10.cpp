// Source exposure: mixed (CrashLogger layouts; pinned-image observations).
// Code origin: the body repeats the destructor in BSAnimNoteReceiver_221470.cpp, written from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x220f10 BSAnimNoteReceiver::~BSAnimNoteReceiver
// CI hash: 0x220f10 ??1BSAnimNoteReceiver@@UEAA@XZ
// Adapted bodies: BSAnimNoteReceiver::~BSAnimNoteReceiver from reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp (this repository, CC0-1.0)
#include "BSAnimNoteReceiver_220f10.h"

// The unit for 0x221470 defines the same destructor only so that the compiler emits its deleting form.
// Deletes all remaining note entries before the array and the base are destroyed.
BSAnimNoteReceiver::~BSAnimNoteReceiver()
{
    const std::uint16_t count = notes.size;
    for (std::uint16_t i = 0; i < count; ++i)
    {
        delete notes.RemoveEnd();
    }
}
